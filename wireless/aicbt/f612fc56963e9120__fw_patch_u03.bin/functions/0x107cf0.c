// 功能：模式 2 且没有活动指针时检查请求位，按条件暂改参数为 0x200，调用原处理后恢复为 0x800。
// 名称：FUN_00107cf0
// 地址：0x107cf0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107cf0(byte *param_1,undefined4 param_2)

{
  int iVar1;

  if (((DAT_0010df08 == 2) && (iVar1 = FUN_0010253c(), iVar1 == 0)) &&
     ((int)((uint)*param_1 << 0x1e) < 0)) {
    _DAT_00169e80 = 0x200;
    _DAT_00169e82 = 0x12;
  }
  (*(code *)&SUB_00092814)(param_1,param_2);
  _DAT_00169e80 = 0x800;
  _DAT_00169e82 = 0x12;
  return 0;
}
