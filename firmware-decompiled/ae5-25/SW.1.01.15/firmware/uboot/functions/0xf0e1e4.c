// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f0dca0、FUN_00f57ed8、FUN_00f0e090、FUN_00f0e0e0，使用字符串 ".flags"，并访问全局量 DAT_00f715e4，根据条件分支处理。
// 名称：FUN_00f0e1e4
// 地址：0xf0e1e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f0e1e4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint local_1c;

  uVar4 = *param_1;
  local_1c = param_2 & 0xff000000;
  uVar3 = 0;
  puVar5 = param_1;
  if (DAT_00f715e4 != 0) {
    _DAT_00f83310 = FUN_00f19658(".flags");
    DAT_00f715e4 = 0;
    uVar3 = extraout_r3;
  }
  if ((((_DAT_00f83310 != 0) &&
       (iVar1 = FUN_00f0dca0(_DAT_00f83310,uVar4,&local_1c,uVar3,puVar5), iVar1 == 0)) ||
      (iVar1 = FUN_00f0dca0("serial#:so,",uVar4,&local_1c), iVar1 == 0)) &&
     (iVar1 = FUN_00f57ed8(&local_1c), iVar1 != 0)) {
    uVar2 = FUN_00f0e090(&local_1c);
    iVar1 = FUN_00f0e0e0(&local_1c);
    param_1[3] = uVar2 & 7 | *(uint *)(&DAT_00f5bdd0 + iVar1 * 4);
  }
  return;
}
