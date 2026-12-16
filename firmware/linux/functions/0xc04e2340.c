// 功能：FUSE 实现 link：构造 FUSE_LINK 请求（旧 inode、新父目录与名字），成功后为新 dentry 建立 inode 项、递增目标 inode 的 nlink 并更新父目录 ctime，失败时排队 forget。
// 名称：fuse_link
// 地址：0xc04e2340
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_link(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;

  puVar5 = *(undefined2 **)(param_1 + 0x28);
  iVar6 = *(int *)(*(int *)(puVar5 + 0xe) + 600);
  mmioset(auStack_60,0,0x48);
  __memzero(&uStack_68,8);
  uStack_68 = *(undefined4 *)(puVar5 + 0x94);
  uStack_64 = *(undefined4 *)(puVar5 + 0x96);
  iStack_44 = *(int *)(param_3 + 0x1c) + 1;
  uStack_40 = *(undefined4 *)(param_3 + 0x20);
  uStack_50 = 2;
  auStack_60[0] = 0xd;
  uStack_4c = 8;
  puStack_48 = &uStack_68;
  iVar1 = create_new_entry_constprop_0(iVar6,auStack_60,param_2,param_3,*puVar5);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(iVar6 + 0x230);
    iVar4 = uVar3 + 1;
    *(int *)(iVar6 + 0x230) = iVar4;
    iVar2 = *(int *)(iVar6 + 0x234) + (uint)(0xfffffffe < uVar3);
    *(int *)(iVar6 + 0x234) = iVar2;
    *(int *)(puVar5 + 0xac) = iVar4;
    *(int *)(puVar5 + 0xae) = iVar2;
    if (*(int *)(puVar5 + 0x14) != -1) {
      inc_nlink(puVar5);
    }
    *(undefined4 *)(puVar5 + 0xa0) = 0;
    *(undefined4 *)(puVar5 + 0xa2) = 0;
    if (-1 < *(int *)(puVar5 + 6) << 0x18) {
      fuse_update_ctime_part_0(puVar5);
      return 0;
    }
  }
  else if (iVar1 == -4) {
    *(undefined4 *)(puVar5 + 0xa0) = 0;
    *(undefined4 *)(puVar5 + 0xa2) = 0;
    return -4;
  }
  return iVar1;
}
