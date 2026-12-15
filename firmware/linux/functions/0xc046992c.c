// 功能：无 buffer 的页标脏实现：设置 PG_dirty、在 radix 树置脏标签、记账并调 __mark_inode_dirty 通知 inode。
// 名称：__set_page_dirty_nobuffers
// 地址：0xc046992c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__set_page_dirty_nobuffers(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  char in_OV;
  byte in_Q;

  uVar5 = param_1[5];
  iVar7 = uVar5 << 0x1f;
  if (iVar7 < 0) {
    puVar6 = (uint *)(uVar5 - 1);
  }
  else {
    puVar6 = param_1;
  }
  disableIRQinterrupts();
  uVar4 = *puVar6;
  *puVar6 = uVar4 | 0x10;
  if ((int)(uVar4 << 0x1b) < 0) {
    return 0;
  }
  piVar2 = (int *)page_mapping(param_1,(uint)(byte)((iVar7 < 0) << 4 | (iVar7 == 0) << 3 |
                                                    ((uVar5 & 2) != 0) << 2 | in_OV << 1 | in_Q) <<
                                       0x1b,uVar4,puVar6,param_4);
  if (piVar2 != (int *)0x0) {
    disableIRQinterrupts();
    piVar3 = (int *)page_mapping(param_1);
    if (piVar2 != piVar3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04699e6);
      (*pcVar1)();
    }
    if (-1 < (int)(*param_1 << 0x14)) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar6 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar6 = param_1;
      }
      if ((-1 < (int)(*puVar6 << 0x1c)) && (DAT_c083475b == '\0')) {
        DAT_c083475b = '\x01';
        warn_slowpath_null("mm/page-writeback.c",0x9b1);
      }
    }
    account_page_dirtied(param_1,piVar2);
    if ((int)(*param_1 << 0x10) < 0) {
      uVar5 = __page_file_index(param_1,extraout_r1);
    }
    else {
      uVar5 = param_1[2];
    }
    radix_tree_tag_set(piVar2 + 1,uVar5,0);
    if (*piVar2 != 0) {
      __mark_inode_dirty(*piVar2,4);
    }
  }
  return 1;
}
