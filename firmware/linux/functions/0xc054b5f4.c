// 功能：按颜色项数选取默认调色板：len<3 返回 DAT_c06eb11c（2 色表），3≤len<5 返回 DAT_c06eb104（4 色表），5≤len<9 返回 DAT_c06eb14c（8 色表），其余（≥9）返回 DAT_c06eb134（多色默认表）。
// 名称：fb_default_cmap
// 地址：0xc054b5f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * fb_default_cmap(int param_1)

{
  undefined *puVar1;

  if (param_1 < 3) {
    return &DAT_c06eb11c;
  }
  if (param_1 < 5) {
    return &DAT_c06eb104;
  }
  if (param_1 < 9) {
    puVar1 = &DAT_c06eb14c;
  }
  else {
    puVar1 = &DAT_c06eb134;
  }
  return puVar1;
}
