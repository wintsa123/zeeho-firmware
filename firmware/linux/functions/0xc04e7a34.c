// 功能：根据 nodeid/generation 获取或创建 inode：用 iget5_locked 查找，已存在则校验类型或标记坏 inode；新 inode 从 attr 初始化并递增 nlookup，最后解锁返回。
// 名称：fuse_iget
// 地址：0xc04e7a34
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * fuse_iget(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar7 = *(int *)(param_1 + 600);
  uStack_28 = param_3;
  uStack_24 = param_4;
  while( true ) {
    puVar4 = (ushort *)iget5_locked(param_1,uStack_28,0xc04e6d49,0xc04e6d65,&uStack_28);
    if (puVar4 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (*(int *)(puVar4 + 0x30) << 0x1c < 0) break;
    if ((((uint)*puVar4 ^ *(uint *)(param_6 + 0x3c)) & 0xf000) == 0) goto LAB_c04e7b3e;
    make_bad_inode();
    iput(puVar4);
  }
  uVar6 = *(uint *)(puVar4 + 6);
  *(uint *)(puVar4 + 6) = uVar6 | 2;
  if ((-1 < (int)((uint)*(byte *)(iVar7 + 0xb0) << 0x19)) ||
     ((*(uint *)(param_6 + 0x3c) & 0xf000) != 0x8000)) {
    *(uint *)(puVar4 + 6) = uVar6 | 0x82;
  }
  *(undefined4 *)(puVar4 + 0x8a) = param_5;
  uVar2 = *(ushort *)(param_6 + 0x3c);
  uVar3 = uVar2 & 0xf000;
  *puVar4 = uVar3;
  uVar5 = *(undefined4 *)(param_6 + 0xc);
  *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(param_6 + 8);
  *(undefined4 *)(puVar4 + 0x1a) = uVar5;
  *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(param_6 + 0x20);
  *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(param_6 + 0x34);
  *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_6 + 0x28);
  *(undefined4 *)(puVar4 + 0x26) = *(undefined4 *)(param_6 + 0x38);
  if (uVar3 == 0x8000) {
    fuse_init_common(puVar4);
    fuse_init_file_inode(puVar4);
  }
  else if (uVar3 == 0x4000) {
    fuse_init_dir(puVar4);
  }
  else if (uVar3 == 0xa000) {
    fuse_init_symlink(puVar4);
  }
  else {
    if (uVar3 != 0xc000 && (uVar3 != 0x1000 && (uVar2 & 0xb000) != 0x2000)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04e7b8a);
      (*pcVar1)();
    }
    fuse_init_common(puVar4);
    uVar6 = *(uint *)(param_6 + 0x4c);
    init_special_inode(puVar4,*puVar4,uVar6 & 0xff | uVar6 >> 0xc & 0xfff00 | (uVar6 >> 8) << 0x14);
  }
  unlock_new_inode(puVar4);
LAB_c04e7b3e:
  uVar6 = *(uint *)(puVar4 + 0x98);
  *(uint *)(puVar4 + 0x98) = uVar6 + 1;
  *(uint *)(puVar4 + 0x9a) = *(int *)(puVar4 + 0x9a) + (uint)(0xfffffffe < uVar6);
  fuse_change_attributes(puVar4,param_6,param_7,param_8,param_9,param_10);
  return puVar4;
}
