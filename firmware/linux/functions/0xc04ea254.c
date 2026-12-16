// 功能：overlay setattr 实现：setattr_prepare 后获取写权限，对需要写盘的属性先 copy_up，按标志清除 S_ISUID/S_ISGID，持真实 inode 写锁并以覆盖凭证对 upper dentry 调用 notify_change，成功后同步属性回 overlay inode。
// 名称：ovl_setattr
// 地址：0xc04ea254
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_setattr(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  undefined2 *puVar10;
  int iVar11;

  iVar2 = setattr_prepare();
  if ((iVar2 != 0) || (iVar2 = ovl_want_write(param_1), iVar2 != 0)) {
    return iVar2;
  }
  if ((-1 < (int)(*param_2 << 0x1c)) ||
     (iVar2 = ovl_dentry_real(param_1), -1 < *(int *)(*(int *)(iVar2 + 0x28) + 0xb8))) {
    iVar2 = ovl_copy_up(param_1);
    if (iVar2 != 0) goto LAB_c04ea296;
    iVar3 = ovl_dentry_upper(param_1);
    uVar8 = *param_2;
    iVar11 = 0;
    if ((uVar8 & 8) == 0) {
LAB_c04ea2bc:
      if ((uVar8 & 0x1800) != 0) {
        *param_2 = uVar8 & 0xfffffffe;
      }
      down_write(*(int *)(iVar3 + 0x28) + 100);
      uVar4 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
      iVar2 = notify_change(iVar3,param_2,0);
      revert_creds(uVar4);
      if (iVar2 == 0) {
        puVar10 = *(undefined2 **)(iVar3 + 0x28);
        puVar5 = *(undefined2 **)(param_1 + 0x28);
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar10 + 4);
        *puVar5 = *puVar10;
        uVar4 = *(undefined4 *)(puVar10 + 0x1e);
        *(undefined4 *)(puVar5 + 0x1c) = *(undefined4 *)(puVar10 + 0x1c);
        *(undefined4 *)(puVar5 + 0x1e) = uVar4;
        uVar4 = *(undefined4 *)(puVar10 + 0x22);
        *(undefined4 *)(puVar5 + 0x20) = *(undefined4 *)(puVar10 + 0x20);
        *(undefined4 *)(puVar5 + 0x22) = uVar4;
        uVar4 = *(undefined4 *)(puVar10 + 0x26);
        *(undefined4 *)(puVar5 + 0x24) = *(undefined4 *)(puVar10 + 0x24);
        *(undefined4 *)(puVar5 + 0x26) = uVar4;
      }
      up_write(*(int *)(iVar3 + 0x28) + 100);
      if (iVar11 != 0) {
        piVar9 = (int *)(iVar11 + 0xb8);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          bVar7 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar7);
        *piVar9 = *piVar9 + -1;
      }
      goto LAB_c04ea296;
    }
    iVar11 = *(int *)(iVar3 + 0x28);
    piVar9 = (int *)(iVar11 + 0xb8);
    iVar2 = 0;
    while( true ) {
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar7 = false;
        if (iVar6 == iVar2) {
          bVar1 = (bool)hasExclusiveAccess(piVar9);
          bVar7 = true;
          if (bVar1) {
            bVar7 = false;
            *piVar9 = iVar2 + 1;
          }
        }
      } while (bVar7);
      if (iVar6 == iVar2) {
        uVar8 = *param_2;
        goto LAB_c04ea2bc;
      }
      if (iVar6 < 0) break;
      iVar2 = iVar6;
    }
  }
  iVar2 = -0x1a;
LAB_c04ea296:
  ovl_drop_write(param_1);
  return iVar2;
}
