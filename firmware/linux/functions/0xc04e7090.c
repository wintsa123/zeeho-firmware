// 功能：由 nodeid/generation 获取 dentry：先用 ilookup5 查 inode 缓存，缺失时通过 LOOKUP "." 建立 inode，校验 nodeid、generation 与 attr_version 后 d_obtain_alias，成功后清理目录项缓存。
// 名称：fuse_get_dentry
// 地址：0xc04e7090
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint fuse_get_dentry(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_ac;
  int aiStack_a8 [2];
  char *pcStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [132];

  if (*param_2 == 0 && param_2[1] == 0) {
    return 0xffffff8c;
  }
  iVar2 = *(int *)(param_1 + 600);
  uVar3 = ilookup5(param_1,*param_2,0xc04e6d49,param_2);
  iStack_ac = (int)uVar3;
  if (iStack_ac == 0) {
    pcStack_a0 = ".";
    aiStack_a8[1] = 1;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xb0) << 0x1b)) {
      return 0xffffff8c;
    }
    aiStack_a8[0] = iStack_ac;
    iStack_9c = iStack_ac;
    uVar1 = fuse_lookup_name(param_1,(int)((ulonglong)uVar3 >> 0x20),*param_2,param_2[1],aiStack_a8,
                             auStack_98,&iStack_ac);
    if ((uVar1 + 2 & 0xfffffffd) != 0) {
      return uVar1;
    }
    if (uVar1 != 0) {
      return 0xffffff8c;
    }
    if (iStack_ac == 0) {
      return 0xffffff8c;
    }
    if (param_2[1] != *(int *)(iStack_ac + 300) || *param_2 != *(int *)(iStack_ac + 0x128)) {
      uVar1 = 0xfffffffb;
      goto LAB_c04e70d4;
    }
  }
  if (*(int *)(iStack_ac + 0x114) == param_2[2]) {
    uVar1 = d_obtain_alias();
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
    if (*(int *)(iStack_ac + 300) == 0 && *(int *)(iStack_ac + 0x128) == 1) {
      return uVar1;
    }
    fuse_invalidate_entry_cache();
    return uVar1;
  }
  uVar1 = 0xffffff8c;
LAB_c04e70d4:
  iput();
  return uVar1;
}
