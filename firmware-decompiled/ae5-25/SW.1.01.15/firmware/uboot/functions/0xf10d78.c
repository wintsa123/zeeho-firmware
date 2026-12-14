// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f37970、CARRY4、FUN_00f19ce4，使用字符串 "truncated partition %s to %lld bytes "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f10d78
// 地址：0xf10d78
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f10d78(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int local_34;
  uint local_30;
  int iStack_2c;
  uint local_28;
  int iStack_24;

  local_28 = 0;
  iStack_24 = 0;
  FUN_00f37970(param_1,&local_30,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),&local_30,&local_34);
  if (local_34 == 0) {
    FUN_00f37970(param_1,extraout_r1,local_30 + *(uint *)(param_2 + 0x18),
                 iStack_2c + *(int *)(param_2 + 0x1c) +
                 (uint)CARRY4(local_30,*(uint *)(param_2 + 0x18)),*(undefined4 *)(param_1 + 0x10),0,
                 &local_28,&local_34);
    if (local_34 == 0) {
      bVar5 = local_28 < *(uint *)(param_1 + 0x10);
      local_28 = local_28 - *(uint *)(param_1 + 0x10);
      iStack_24 = iStack_24 - (uint)bVar5;
    }
    else {
      local_28 = 0;
      iStack_24 = 0;
    }
  }
  if (local_34 != 0) {
    FUN_00f19ce4("truncated partition %s to %lld bytes\n",*(undefined4 *)(param_2 + 8),
                 local_30 + local_28,iStack_2c + iStack_24 + (uint)CARRY4(local_30,local_28));
  }
  uVar3 = local_30 + local_28;
  iVar4 = iStack_2c + iStack_24 + (uint)CARRY4(local_30,local_28);
  uVar1 = *(uint *)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  *(uint *)(param_2 + 0x10) = uVar3;
  *(int *)(param_2 + 0x14) = iVar4;
  *param_3 = uVar3 + uVar1;
  param_3[1] = iVar4 + iVar2 + (uint)CARRY4(uVar3,uVar1);
  return;
}
