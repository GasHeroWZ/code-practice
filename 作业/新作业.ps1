param(
    [Parameter(Mandatory = $true, Position = 0)]
    [string]$Name
)

$root = $PSScriptRoot
$tpl  = Join-Path $root '_模板'
$dst  = Join-Path $root $Name

if (-not (Test-Path -LiteralPath $tpl)) {
    Write-Host "找不到模板目录: $tpl" -ForegroundColor Red
    exit 1
}
if (Test-Path -LiteralPath $dst) {
    Write-Host "目录已存在，没有覆盖: $dst" -ForegroundColor Yellow
    exit 1
}

New-Item -ItemType Directory -Path $dst | Out-Null
Copy-Item (Join-Path $tpl '*') -Destination $dst -Recurse

foreach ($f in @('README.md', 'main.c')) {
    $p = Join-Path $dst $f
    $c = Get-Content -LiteralPath $p -Raw -Encoding UTF8
    $c = $c.Replace('{{NAME}}', $Name)
    Set-Content -LiteralPath $p -Value $c -Encoding UTF8 -NoNewline
}

Write-Host ""
Write-Host "已创建: $dst" -ForegroundColor Green
Write-Host ""
Write-Host "下一步：" -ForegroundColor Cyan
Write-Host "  1. 在 VS Code 里打开 $dst\main.c"
Write-Host "  2. 先把题目要求抄进 README.md，再写代码"
Write-Host "  3. Ctrl+Alt+N 编译运行"
Write-Host ""