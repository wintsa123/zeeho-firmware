// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f50008、FUN_00f4ff3c，使用字符串 "yaffs: nandmtd2_write_chunk_tags chunk %d dat…"，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f54a60
// 地址：0xf54a60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f54a60(int param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 *local_24;

  iVar7 = *(int *)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar6 = 0x1c;
  }
  else {
    uVar6 = 0x10;
  }
  puVar5 = auStack_5c;
  if ((_DAT_00f999e0 & 0x4000) != 0) {
    FUN_00f19ce4("yaffs: nandmtd2_write_chunk_tags chunk %d data %p tags %p\n");
  }
  uVar4 = *(uint *)(param_1 + 8);
  if (param_4 == 0 || param_3 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_mtdif2.c",0x44,
                 "nandmtd2_write_chunk_tags");
    FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  if (*(int *)(param_1 + 4) == 0) {
    iVar3 = 1 - *(uint *)(param_1 + 0x2c);
    if (1 < *(uint *)(param_1 + 0x2c)) {
      iVar3 = 0;
    }
    FUN_00f50008(puVar5,param_4,iVar3);
  }
  else {
    FUN_00f4ff3c(param_3 + *(int *)(param_1 + 0xa4),param_4);
  }
  pcVar2 = *(code **)(iVar7 + 0x58);
  bVar8 = *(int *)(param_1 + 4) != 0;
  local_3c = *(undefined4 *)(param_1 + 8);
  if (bVar8) {
    uVar6 = 0;
  }
  local_40 = 1;
  if (bVar8) {
    puVar5 = (undefined1 *)0x0;
  }
  local_2c = 0;
  local_30 = 0;
  local_38 = 0;
  if (((pcVar2 == (code *)0x0) || ((*(uint *)(iVar7 + 4) & 0x400) == 0)) ||
     (lVar1 = (ulonglong)uVar4 * (ulonglong)param_2, local_34 = uVar6, local_28 = param_3,
     local_24 = puVar5,
     iVar7 = (*pcVar2)(iVar7,pcVar2,(int)lVar1,
                       uVar4 * ((int)param_2 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20),&local_40),
     iVar7 != 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
