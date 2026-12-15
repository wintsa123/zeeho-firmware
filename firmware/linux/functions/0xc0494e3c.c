// 功能：调用文件系统 mount 回调并校验返回的根 dentry 与超级块：标记 SB_BORN，检查 s_maxbytes 非负，释放 s_umount 锁后返回 dentry
// 名称：mount_fs
// 地址：0xc0494e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_fs(undefined4 *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (*(code *)param_1[2])();
  if (uVar2 < 0xfffff001) {
    iVar3 = *(int *)(uVar2 + 0x5c);
    if (iVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0494e78);
      (*pcVar1)();
    }
    if (*(int *)(iVar3 + 0x70) == 0) {
      warn_slowpath_null("fs/super.c",0x4b5);
    }
    *(uint *)(iVar3 + 0x34) = *(uint *)(iVar3 + 0x34) | 0x20000000;
    if (*(int *)(iVar3 + 0x1c) < 0) {
      warn_slowpath_fmt("fs/super.c",0x4ca,"%s set sb->s_maxbytes to negative value (%lld)\n",
                        *param_1,*(undefined4 *)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c));
    }
    up_write(iVar3 + 0x44);
  }
  return uVar2;
}
