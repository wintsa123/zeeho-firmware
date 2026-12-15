// 功能：overlay 列出扩展属性：在覆盖凭证下对真实 dentry 调用 vfs_listxattr，随后原地过滤掉 trusted.overlay.* 名称以及非 CAP_SYS_ADMIN 用户的 trusted.* 名称并调整返回长度。
// 名称：ovl_listxattr
// 地址：0xc04ea09c
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t ovl_listxattr(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;

  uVar1 = ovl_dentry_real();
  uVar2 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
  sVar3 = vfs_listxattr(uVar1,param_2,param_3);
  revert_creds(uVar2);
  sVar7 = 0;
  if (param_3 != 0) {
    sVar7 = sVar3;
  }
  if ((param_3 != 0 && sVar3 != 0) && -1 < (int)sVar7) {
    sVar7 = sVar3;
    do {
      while( true ) {
        sVar4 = strnlen(param_2,sVar7);
        uVar6 = sVar4 + 1;
        sVar4 = sVar7 - uVar6;
        if (sVar7 < uVar6) {
          warn_slowpath_null("fs/overlayfs/inode.c",0x104);
          return 0xfffffffb;
        }
        iVar5 = strncmp(param_2,"trusted.",8);
        sVar7 = sVar4;
        if ((iVar5 != 0) ||
           ((iVar5 = strncmp(param_2,"trusted.overlay.",0x10), iVar5 != 0 &&
            (iVar5 = ns_capable_noaudit(&DAT_c0808774,0x15), iVar5 != 0)))) break;
        sVar3 = sVar3 - uVar6;
        memmove(param_2,param_2 + uVar6,sVar4);
        if (sVar4 == 0) {
          return sVar3;
        }
      }
      param_2 = param_2 + uVar6;
    } while (sVar4 != 0);
  }
  return sVar3;
}
