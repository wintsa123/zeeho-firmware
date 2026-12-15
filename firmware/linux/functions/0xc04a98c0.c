// 功能：生成 xattr 名称列表：在 capable(CAP_SYS_ADMIN) 判断下，若 inode 带有 POSIX ACL 则补列 system.posix_acl_access/system.posix_acl_default；遍历链表经 xattr_list_one 输出名称，无管理员权限时用 strncmp 过滤 trusted. 前缀；返回已写入字节数。
// 名称：simple_xattr_list
// 地址：0xc04a98c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_xattr_list(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *__s1;
  undefined4 auStack_2c [2];
  int aiStack_24 [2];

  auStack_2c[0] = param_3;
  iVar1 = capable(0x15);
  aiStack_24[0] = param_4;
  if ((*(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 0xf < 0) &&
     (((*(int *)(param_1 + 0x10) != 0 &&
       (iVar2 = xattr_list_one(auStack_2c,aiStack_24,"system.posix_acl_access"), iVar2 != 0)) ||
      ((*(int *)(param_1 + 0x14) != 0 &&
       (iVar2 = xattr_list_one(auStack_2c,aiStack_24,"system.posix_acl_default"), iVar2 != 0)))))) {
    return iVar2;
  }
  piVar3 = (int *)*param_2;
  if (param_2 != piVar3) {
    do {
      __s1 = (char *)piVar3[2];
      if (((iVar1 != 0) || (iVar2 = strncmp(__s1,"trusted.",8), iVar2 != 0)) &&
         (iVar2 = xattr_list_one(auStack_2c,aiStack_24,__s1), iVar2 != 0)) goto LAB_c04a9940;
      piVar3 = (int *)*piVar3;
    } while (param_2 != piVar3);
    iVar2 = 0;
LAB_c04a9940:
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return param_4 - aiStack_24[0];
}
