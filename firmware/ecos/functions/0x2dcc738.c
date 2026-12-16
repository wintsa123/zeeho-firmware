// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02dcc706、FUN_ram_02dcc65c、FUN_ram_02dcc550、FUN_ram_02dcc45e，操作全局量 LAB_ram_02dcc7e8、LAB_ram_02dcc7f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcc738
// 地址：0x2dcc738
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dcc7ee) */

undefined4 FUN_ram_02dcc738(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  longlong lVar5;

  if ((((*(int *)(unaff_gp + -0x1fd70) != 0) &&
       (*(char *)(*(int *)(unaff_gp + -0x1fd70) + 1) == '\0')) &&
      (*(int *)(unaff_gp + -0x1fd74) != 0)) &&
     (*(char *)(*(int *)(unaff_gp + -0x1fd74) + 1) == '\0')) {
    return 0xfffffff3;
  }
  bVar1 = false;
  uVar4 = *(undefined4 *)(unaff_gp + -0x1fd70);
  do {
    iVar2 = FUN_ram_02dcc706(uVar4);
    if ((-1 < iVar2) && (*(int *)(unaff_gp + -0x1a24 + iVar2 * 4) != 0)) {
      while( true ) {
        iVar2 = FUN_ram_02dcc65c(uVar4);
        if (iVar2 < 1) {
          return 0xfffffffc;
        }
        if (iVar2 == 1) break;
        iVar2 = FUN_ram_02dcc550(uVar4,1);
        if (iVar2 == 0) {
          return 0xfffffff3;
        }
        lVar5 = FUN_ram_02dcc45e(uVar4,iVar2,*(undefined4 *)(iVar2 + 0x98),
                                 *(undefined4 *)(iVar2 + 0x9c));
        if (-0x100000001 < lVar5) {
          if ((int)((ulonglong)lVar5 >> 0x20) != -1) goto LAB_ram_02dcc7e8;
          if (0xffffffe2 < (uint)lVar5) goto LAB_ram_02dcc7f0;
        }
        iVar2 = FUN_ram_02dcc550(uVar4,0);
        if (iVar2 == 0) {
          return 0xfffffff3;
        }
        FUN_ram_02dcc64a(uVar4,*(undefined4 *)(iVar2 + 0xd4));
      }
      iVar2 = FUN_ram_02dcc550(uVar4);
      if (iVar2 == 0) {
        return 0xfffffff3;
      }
      lVar5 = FUN_ram_02dcc45e(uVar4,iVar2,*(undefined4 *)(iVar2 + 0x98),
                               *(undefined4 *)(iVar2 + 0x9c));
LAB_ram_02dcc7e8:
      if (0 < lVar5) goto LAB_ram_02dcc76c;
LAB_ram_02dcc7f0:
      iVar2 = FUN_ram_02dcc550(uVar4,0);
      if (iVar2 == 0) {
        return 0xfffffff3;
      }
      iVar3 = FUN_ram_02dcc6bc(uVar4);
      iVar2 = FUN_ram_02dcc67a(uVar4,iVar2);
      if ((iVar2 == 0) && (iVar3 != 0xff)) {
        FUN_ram_02dcc64a(uVar4,iVar3);
      }
    }
LAB_ram_02dcc76c:
    if (bVar1) {
      return 0xfffffff3;
    }
    bVar1 = true;
    uVar4 = *(undefined4 *)(unaff_gp + -0x1fd74);
  } while( true );
}
