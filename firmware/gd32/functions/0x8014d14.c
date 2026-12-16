// 功能：复制输入到 0x20007c9c 开始的 F010 记录，后续操作失败时向调用方报告 0x72。
// 名称：FUN_08014d14
// 地址：0x8014d14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014d14(undefined4 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_20007c9c = *param_1;
  _DAT_20007ca0 = param_1[1];
  _DAT_20007ca4 = param_1[2];
  _DAT_20007ca8 = param_1[3];
  iVar1 = FUN_080324ec(3,&DAT_20007c9c,_DAT_20007ca4,_DAT_20007ca8,param_4);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}
