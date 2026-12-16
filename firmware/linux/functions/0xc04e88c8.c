// 功能：获取 POSIX ACL：仅在启用 default_permissions 且支持 xattr 时工作，按类型选择 system.posix_acl_access/default 名称，读入最多 4KB 并解析为 posix_acl；空值或 ENOENT 返回空 ACL。
// 名称：fuse_get_acl
// 地址：0xc04e88c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_get_acl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  if (((*(byte *)(iVar4 + 0xb4) & 2) == 0) ||
     (iVar2 = (uint)*(byte *)(iVar4 + 0xb1) << 0x19, iVar2 < 0)) {
    return 0;
  }
  if (param_2 == 0x8000) {
    pcVar5 = "system.posix_acl_access";
  }
  else {
    if (param_2 != 0x4000) {
      return -0x5f;
    }
    pcVar5 = "system.posix_acl_default";
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0,iVar2,0xc0842494,param_4);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar1 = fuse_getxattr(param_1,pcVar5,iVar2,0x1000);
  if (0 < iVar1) {
    iVar4 = posix_acl_from_xattr(&DAT_c0808774,iVar2);
    kfree(iVar2);
    return iVar4;
  }
  if (iVar1 == 0 || iVar1 == -0x3d) {
    iVar3 = 0;
  }
  else {
    if (iVar1 == -0x5f) {
      iVar3 = 0;
      if ((int)((uint)*(byte *)(iVar4 + 0xb1) << 0x19) < 0) goto LAB_c04e8952;
    }
    else if (iVar1 == -0x22) {
      iVar3 = -7;
      goto LAB_c04e8952;
    }
    iVar3 = iVar1;
  }
LAB_c04e8952:
  kfree(iVar2);
  return iVar3;
}
