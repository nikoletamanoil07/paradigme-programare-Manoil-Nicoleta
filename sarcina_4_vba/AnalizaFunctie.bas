Option Explicit
Sub AnalizaFunctie()
    Dim ws As Worksheet
    Dim a As Double, b As Double, h As Double
    Dim x As Double
    Dim i As Long, n As Long
    Dim ultimulRand As Long
    Set ws = ActiveSheet
    ' Citirea parametrilor
    a = ws.Range("B1").Value
    b = ws.Range("B2").Value
    h = ws.Range("B3").Value
    ' Validarea datelor
    If h <= 0 Or a >= b Then
        MsgBox "Date incorecte!", vbExclamation
        Exit Sub
    End If
    ' Determinarea numarului de intervale
    n = Int((b - a) / h + 0.0000001)
    ' Curatarea tabelului anterior
    ws.Range("D1:E1000").ClearContents
    ws.Range("D1:E1000").Interior.Pattern = xlNone
    ' Antetul tabelului
    ws.Range("D1").Value = "x"
    ws.Range("E1").Value = "f(x)"
    ' Generarea tabelului
    For i = 0 To n
        x = a + i * h
        ws.Cells(i + 2, 4).Value = x
        ' Formula declarativa Excel
        ws.Cells(i + 2, 5).Formula = _
            "=D" & (i + 2) & "^2-4*D" & (i + 2) & "+3"
    Next i
    ultimulRand = n + 2
    ' Denumirile indicatorilor
    ws.Range("A5").Value = "Valoarea minima"
    ws.Range("A6").Value = "Valoarea maxima"
    ws.Range("A7").Value = "Media valorilor"
    ws.Range("A8").Value = "Numar valori pozitive"
    ws.Range("A9").Value = "Numar radacini"
    ' Formule declarative pentru sumar
    ws.Range("B5").Formula = _
        "=MIN(E2:E" & ultimulRand & ")"
    ws.Range("B6").Formula = _
        "=MAX(E2:E" & ultimulRand & ")"
    ws.Range("B7").Formula = _
        "=AVERAGE(E2:E" & ultimulRand & ")"
    ws.Range("B8").Formula = _
        "=COUNTIF(E2:E" & ultimulRand & ","">0"")"
    ws.Range("B9").Formula = _
        "=COUNTIF(E2:E" & ultimulRand & ",0)"
    ' Evidentierea radacinilor
    For i = 2 To ultimulRand
        If Abs(ws.Cells(i, 5).Value) < 0.0000001 Then
            ws.Range(ws.Cells(i, 4), _
                     ws.Cells(i, 5)).Interior.Color = _
                     RGB(198, 239, 206)

        End If
    Next i
    ' Formatarea tabelului
    ws.Range("D1:E1").Font.Bold = True
    ws.Range("A5:B9").Columns.AutoFit
    ws.Range("D1:E" & ultimulRand).Columns.AutoFit
    MsgBox "Analiza functiei a fost realizata!", _
           vbInformation
End Sub
