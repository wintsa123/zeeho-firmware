// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f19658、FUN_00f0dca0、FUN_00f57ed8、FUN_00f0de34，使用字符串 ".callbacks"，并访问全局量 DAT_00f715e0，根据条件分支处理。
// 名称：FUN_00f0df74
// 地址：0xf0df74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f0df74(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_118;
  undefined1 auStack_114 [252];

  uVar2 = *param_1;
  local_118 = 0;
  FUN_00f57fa0(auStack_114,0,0xfc);
  if (DAT_00f715e0 != 0) {
    _DAT_00f8330c = FUN_00f19658(".callbacks");
    DAT_00f715e0 = 0;
  }
  if ((((_DAT_00f8330c != 0) && (iVar1 = FUN_00f0dca0(_DAT_00f8330c,uVar2,&local_118), iVar1 == 0))
      || (iVar1 = FUN_00f0dca0(".callbacks:callbacks,.flags:flags,baudrate:baudrate,bootfile:bootfile,loadaddr:loadaddr,silent:silent,stdin:console,stdout:console,stderr:console,"
                               ,uVar2,&local_118), iVar1 == 0)) &&
     ((iVar1 = FUN_00f57ed8(&local_118), iVar1 != 0 &&
      (iVar1 = FUN_00f0de34(&local_118), iVar1 != 0)))) {
    param_1[2] = *(undefined4 *)(iVar1 + 4);
  }
  return;
}
