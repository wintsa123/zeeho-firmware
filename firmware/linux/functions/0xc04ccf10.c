// 功能：在 kernfs 父节点的子节点红黑树中按 (namespace, name hash, name) 查找节点：先校验命名空间是否与该目录的命名空间策略匹配，不匹配时 warn_slowpath_fmt 并返回 NULL；然后遍历 rb 树，比较 node+0x10 hash、node+0xc namelen 和 strcmp 名字，命中返回该节点。
// 名称：kernfs_find_ns
// 地址：0xc04ccf10
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_find_ns(int param_1,char *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if ((uint)(param_3 != 0) != -((int)((uint)*(ushort *)(param_1 + 0x44) << 0x1a) >> 0x1f)) {
    if ((*(ushort *)(param_1 + 0x44) & 0x20) == 0) {
      pcVar3 = "invalid";
    }
    else {
      pcVar3 = "required";
    }
    warn_slowpath_fmt("fs/kernfs/dir.c",0x2ec,&DAT_c0757f78,pcVar3,*(undefined4 *)(param_1 + 0xc),
                      param_2);
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  uVar1 = kernfs_name_hash(param_2,param_3);
  do {
    while( true ) {
      if (iVar4 == 0) {
        return 0;
      }
      if (*(uint *)(iVar4 + 0x10) <= uVar1) break;
LAB_c04ccf64:
      iVar4 = *(int *)(iVar4 + 8);
    }
    if (uVar1 <= *(uint *)(iVar4 + 0x10)) {
      if (param_3 < *(uint *)(iVar4 + 0xc)) goto LAB_c04ccf64;
      if (param_3 <= *(uint *)(iVar4 + 0xc)) {
        iVar2 = strcmp(param_2,*(char **)(iVar4 + -4));
        if (iVar2 < 0) goto LAB_c04ccf64;
        if (iVar2 == 0) {
          return iVar4 + -0x10;
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}
