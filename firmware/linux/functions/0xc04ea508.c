// 功能：打开前按需 copy-up：若真实路径不在 upper 且对象为普通文件，则在打开写/截断需求下获取写权限；普通写打开执行 ovl_copy_up，O_TRUNC 情形复制父目录并组合 ovl_copy_up_one，最后释放写权限。
// 名称：ovl_open_maybe_copy_up
// 地址：0xc04ea508
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_open_maybe_copy_up(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  undefined1 auStack_80 [4];
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [32];
  undefined4 uStack_50;
  undefined4 uStack_4c;

  uVar1 = ovl_path_real(param_1,auStack_80);
  if ((uVar1 & 2) == 0) {
    uVar4 = **(ushort **)(iStack_7c + 0x28) & 0xf000;
    iVar5 = 0;
    if ((**(ushort **)(iStack_7c + 0x28) & 0xb000) != 0x2000 && (uVar4 != 0x1000 && uVar4 != 0xc000)
       ) {
      iVar5 = 0;
      if (((param_2 + 1 & 2) != 0 || (param_2 & 0x200) != 0) &&
         (iVar5 = ovl_want_write(param_1), iVar5 == 0)) {
        if ((param_2 & 0x200) == 0) {
          iVar5 = ovl_copy_up(param_1);
        }
        else {
          uVar2 = dget_parent();
          iVar5 = ovl_copy_up();
          if (iVar5 == 0) {
            ovl_path_lower(param_1,auStack_78);
            uVar3 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
            iVar5 = vfs_getattr(auStack_78,auStack_70);
            if (iVar5 == 0) {
              uStack_50 = 0;
              uStack_4c = 0;
              iVar5 = ovl_copy_up_one(uVar2,param_1,auStack_78,auStack_70);
            }
            revert_creds(uVar3);
          }
          dput(uVar2);
        }
        ovl_drop_write(param_1);
        return iVar5;
      }
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}
