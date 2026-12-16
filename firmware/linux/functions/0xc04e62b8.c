// 功能：锁定写单页：标记页写回，申请 nofs 请求与临时页并复制原始页内容，获取写文件引用后填入 FUSE_WRITE 字段并挂入 inode 写回队列等待发送。
// 名称：fuse_writepage_locked
// 地址：0xc04e62b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
fuse_writepage_locked(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_28;

  iVar7 = **(int **)(param_1 + 4);
  uStack_28 = param_4;
  __test_set_page_writeback(param_1,0);
  piVar2 = (int *)fuse_request_alloc_nofs(1);
  if (piVar2 == (int *)0x0) {
    uVar8 = 0xfffffff4;
  }
  else {
    piVar2[8] = piVar2[8] | 4;
    iVar3 = __alloc_pages_nodemask(0x2400042,0,&DAT_c0834478);
    if (iVar3 == 0) {
      uVar8 = 0xfffffff4;
    }
    else {
      piVar4 = (int *)fuse_write_file_get_constprop_0(iVar7);
      piVar2[0x3f] = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        uVar5 = *(uint *)(param_1 + 8);
        iVar9 = piVar4[4];
        iVar10 = piVar4[5];
        piVar2[0x2c] = 0;
        piVar2[0xb] = 0x10;
        piVar2[0x28] = iVar9;
        piVar2[0x29] = iVar10;
        piVar2[0x2b] = uVar5 >> 0x14;
        piVar2[0x2a] = uVar5 << 0xc;
        iVar9 = piVar4[6];
        iVar10 = piVar4[7];
        piVar2[0x15] = 2;
        piVar2[0xe] = iVar9;
        piVar2[0xf] = iVar10;
        uVar5 = *(uint *)(*piVar4 + 0xbc);
        piVar2[0x18] = 0;
        piVar2[0x17] = (int)(piVar2 + 0x28);
        piVar2[0x23] = (int)(piVar2 + 0x32);
        if (uVar5 < 9) {
          iVar9 = 0x18;
        }
        else {
          iVar9 = 0x28;
        }
        piVar2[0x21] = 1;
        piVar2[0x22] = 8;
        piVar2[0x16] = iVar9;
        iVar9 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
        *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + 1;
        iVar9 = param_1 - _DAT_c08424f8;
        iVar10 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
        *(int *)(iVar10 + 0x468) = *(int *)(iVar10 + 0x468) + 1;
        copy_page((iVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
                  (iVar9 >> 5) * 0x1000 + 0x7f000000);
        iVar9 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
        *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + -1;
        if (*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        iVar9 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
        *(int *)(iVar9 + 0x468) = *(int *)(iVar9 + 0x468) + -1;
        if (*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        piVar2[0x3e] = 1;
        piVar2[0x34] = 0;
        piVar2[0x2d] = piVar2[0x2d] | 1;
        *(byte *)(piVar2 + 0x14) = *(byte *)(piVar2 + 0x14) | 1;
        *(int *)piVar2[0x38] = iVar3;
        *(undefined4 *)(piVar2[0x39] + 4) = 0;
        *(undefined4 *)piVar2[0x39] = 0x1000;
        piVar2[0x40] = iVar7;
        piVar2[0x44] = -0x3fb1b6fb;
        if (iVar7 == 0) {
          puVar6 = &DAT_c0818a00;
        }
        else if (*(int *)(iVar7 + 0x1c) == DAT_c08009fc) {
          I_BDEV(iVar7);
          puVar6 = (undefined *)blk_get_backing_dev_info();
        }
        else {
          puVar6 = *(undefined **)(*(int *)(iVar7 + 0x1c) + 0x70);
        }
        disableIRQinterrupts();
        uVar5 = *(uint *)(puVar6 + 0x68);
        *(uint *)(puVar6 + 0x68) = uVar5 + 1;
        *(uint *)(puVar6 + 0x6c) = *(int *)(puVar6 + 0x6c) + (uint)(0xfffffffe < uVar5);
        HintPreloadData(0xc0834568);
        do {
          ExclusiveAccess(0xc0834568);
          bVar1 = (bool)hasExclusiveAccess(0xc0834568);
        } while (!bVar1);
        HintPreloadData(0xc08423f0);
        do {
          ExclusiveAccess(0xc08423f0);
          bVar1 = (bool)hasExclusiveAccess(0xc08423f0);
        } while (!bVar1);
        iVar3 = *(int *)(iVar7 + 0x17c);
        DAT_c0834568 = DAT_c0834568 + 1;
        _DAT_c08423f0 = _DAT_c08423f0 + 1;
        *(int **)(iVar3 + 4) = piVar2 + 0x42;
        piVar2[0x42] = iVar3;
        piVar2[0x43] = iVar7 + 0x17c;
        piVar4 = *(int **)(iVar7 + 0x16c);
        *(int **)(iVar7 + 0x17c) = piVar2 + 0x42;
        *(int **)(iVar7 + 0x16c) = piVar2;
        *piVar2 = iVar7 + 0x168;
        piVar2[1] = (int)piVar4;
        *piVar4 = (int)piVar2;
        fuse_flush_writepages(iVar7);
        end_page_writeback(param_1);
        return 0;
      }
      uVar8 = 0xfffffffb;
      __free_pages(iVar3);
    }
    fuse_request_free(piVar2);
  }
  end_page_writeback(param_1);
  return uVar8;
}
