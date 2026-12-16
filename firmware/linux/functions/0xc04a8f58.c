// 功能：读取文件 xattr 名称列表：size 非 0 时分配内核缓冲（超 64KB 截断），调用 inode 的 listxattr 处理函数取列表，把结果 arm_copy_to_user 给用户，超出缓冲时返回 -ERANGE，处理函数缺失返回 0
// 名称：listxattr
// 地址：0xc04a8f58
// 组件：Linux
// 反编译器：Ghidra 12.2

ssize_t listxattr(char *__path,char *__list,size_t __size)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  undefined1 auStack_20 [4];

  if (__size == 0) {
    iVar2 = 0;
  }
  else {
    if (0xffff < __size) {
      __size = 0x10000;
    }
    iVar2 = __kmalloc(__size,0x24002c0);
    if ((iVar2 == 0) && (iVar2 = vmalloc(__size), iVar2 == 0)) {
      return -0xc;
    }
  }
  pcVar6 = *(code **)(*(int *)(*(int *)(__path + 0x28) + 0x18) + 0x3c);
  uVar5 = 0;
  if ((pcVar6 != (code *)0x0) &&
     (uVar1 = *(ushort *)(*(int *)(__path + 0x28) + 2), uVar5 = uVar1 & 8, (uVar1 & 8) != 0)) {
    uVar5 = (*pcVar6)(__path,iVar2,__size);
    if ((int)uVar5 < 1) {
      bVar7 = __size == 0x10000;
      if (0xffff < __size) {
        bVar7 = uVar5 == 0xffffffde;
      }
      if (bVar7) {
        uVar5 = 0xfffffff9;
      }
    }
    else if (__size != 0) {
      pcVar4 = *(char **)(((uint)auStack_20 & 0xffffe000) + 8);
      if (!CARRY4((uint)__list,uVar5) && __list + uVar5 <= pcVar4) {
        pcVar4 = (char *)0x0;
      }
      if ((pcVar4 != (char *)0x0) || (iVar3 = arm_copy_to_user(__list,iVar2,uVar5), iVar3 != 0)) {
        uVar5 = 0xfffffff2;
      }
    }
  }
  kvfree(iVar2);
  return uVar5;
}
