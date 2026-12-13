// 功能：功能未能确认；可见对 func_0x000d8d90、func_0x000d4d24 的调用。
// 名称：FUN_00107744
// 地址：0x107744
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

bool FUN_00107744(int param_1)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0xc0301;
  iVar1 = func_0x000d8d90(&local_c,param_1 + 8,4);
  if (iVar1 == 0) {
    func_0x000d4d24(0xc03,0,0);
  }
  else {
    func_0x00080e84(4);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 10);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  }
  return iVar1 == 0;
}
