// 功能：校验第一参数是否达到 0x3fd。过小时返回 0x11，满足时缓存第二参数并返回 0，输出状态诊断。
// 名称：FUN_0010a1c8
// 地址：0x10a1c8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010a1c8(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;

  if (param_1 < 0x3fd) {
    uVar1 = 0x11;
  }
  else {
    uVar1 = 0;
    _DAT_00162a56 = param_2;
  }
  func_0x000841f0("status %x\r\n",uVar1);
  return uVar1;
}
