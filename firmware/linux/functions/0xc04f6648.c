// 功能：查询 YAFFS1 块状态：读取块首两个 chunk 的 OOB 标签，若 0xff 与标签字节的汉明距离小于 7 视为空块，否则比较是否为上次查询到的标签（数据块）或新块。
// 名称：yaffs_tags_compat_query_block
// 地址：0xc04f6648
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
yaffs_tags_compat_query_block(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 auStack_44 [4];
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [5];
  byte bStack_2b;

  if (_DAT_c0845d74 == 0) {
    _DAT_c0845d78 = -1;
    _DAT_c0845d7c = -1;
    _DAT_c0845d80 = -1;
    _DAT_c0845d84 = -1;
    _DAT_c0845d74 = 1;
  }
  *param_4 = 0;
  yaffs_rd_chunk_nand(param_1,*(int *)(param_1 + 0xc) * param_2,0,&iStack_40,auStack_44,0);
  yaffs_rd_chunk_nand(param_1,*(int *)(param_1 + 0xc) * param_2 + 1,0,auStack_30,auStack_44,0);
  uVar1 = __sw_hweight8(uStack_3c._1_1_ & bStack_2b);
  if (uVar1 < 7) {
    *param_3 = 9;
  }
  else if ((((_DAT_c0845d78 == iStack_40) && (_DAT_c0845d7c == uStack_3c)) &&
           (_DAT_c0845d80 == iStack_38)) && (_DAT_c0845d84 == iStack_34)) {
    *param_3 = 3;
  }
  else {
    *param_3 = 2;
  }
  return 1;
}
