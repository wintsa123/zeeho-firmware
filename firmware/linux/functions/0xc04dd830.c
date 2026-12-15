// 功能：MSDOS 添加目录项：转换时间字段并调用 fat_add_entries 分配槽位、写入短目录项。
// 名称：msdos_add_entry
// 地址：0xc04dd830
// 组件：Linux
// 反编译器：Ghidra 12.2

int msdos_add_entry(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                   undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  byte bStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;

  uStack_30 = *(undefined2 *)(param_2 + 2);
  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_2e = *(undefined1 *)((int)param_2 + 10);
  if (param_3 == 0) {
    bStack_2d = 0x20;
  }
  else {
    bStack_2d = 0x10;
  }
  if (param_4 != 0) {
    bStack_2d = bStack_2d | 2;
  }
  uStack_2c = 0;
  fat_time_unix2fat(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 600),param_6,&uStack_3c,&uStack_3a,0)
  ;
  uStack_2b = 0;
  uStack_2a = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  uStack_1e = (undefined2)param_5;
  uStack_24 = (undefined2)((uint)param_5 >> 0x10);
  uStack_22 = uStack_3c;
  uStack_20 = uStack_3a;
  iVar1 = fat_add_entries(param_1,&uStack_38,1,param_7);
  if (iVar1 == 0) {
    uVar2 = *param_6;
    uVar3 = param_6[1];
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
    if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
       ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
      __mark_inode_dirty(param_1,7);
      return 0;
    }
    fat_sync_inode();
  }
  return iVar1;
}
