// 功能：读取块 summary：从块末端 summary chunk 逐块读入临时缓冲，校验 chunk 头大小、标签序列号/对象号/序号与内容校验和，把 12 字节条目拷贝到输出缓冲，成功时置块 summary 有效位并返回 1，否则返回 0。
// 名称：yaffs_summary_read
// 地址：0xc04f9fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_summary_read(int param_1,byte *param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  uint *puVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar11;
  byte *pbVar10;
  int iVar12;
  size_t sVar13;
  byte *pbVar14;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;

  if ((param_3 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_3)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075b090,param_3);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04fa140);
    (*pcVar1)();
  }
  puVar5 = (uint *)(*(int *)(param_1 + 0x13c) + (param_3 - *(int *)(param_1 + 0xf4)) * 8);
  sVar6 = *(int *)(param_1 + 0xc0) - 0x10;
  piVar2 = (int *)yaffs_get_temp_buffer();
  iVar7 = *(int *)(param_1 + 0xc) * param_3;
  sVar13 = *(int *)(param_1 + 0xe2c) * 0xc;
  iVar12 = *(int *)(param_1 + 0xe2c) + iVar7;
  iVar8 = 1 - iVar12;
  pbVar14 = param_2;
  while( true ) {
    iVar3 = yaffs_rd_chunk_tags_nand(param_1,iVar12,piVar2,&iStack_70);
    __n = sVar6;
    if ((int)sVar13 <= (int)sVar6) {
      __n = sVar13;
    }
    if ((((iStack_68 != iVar8 + iVar12) || (iStack_6c != 0x10)) || (iStack_70 == 0)) ||
       ((2 < uStack_60 || (iStack_64 != __n + 0x10)))) break;
    if (iVar3 != 1) goto LAB_c04fa0bc;
    if (*(byte **)(param_1 + 0xe30) == param_2) {
      yaffs_set_chunk_bit(param_1,param_3);
      *puVar5 = *puVar5 & 0xfff003ff |
                ((((int)(*puVar5 << 0xc) >> 0x16) + 1) * 0x400000 >> 0x16 & 0x3ffU) << 10;
    }
    iVar3 = *piVar2;
    sVar13 = sVar13 - __n;
    uVar4 = piVar2[2];
    iVar12 = iVar12 + 1;
    iVar9 = piVar2[3];
    mmiocpy(pbVar14,piVar2 + 4,__n);
    pbVar14 = pbVar14 + __n;
    if ((int)sVar13 < 1) {
      yaffs_release_temp_buffer(param_1,piVar2);
      if ((iVar3 == 1) && (uVar4 == puVar5[1])) {
        pbVar14 = *(byte **)(param_1 + 0xe30);
        iVar7 = *(int *)(param_1 + 0xe2c) * 0xc;
        if (iVar7 < 1) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pbVar11 = pbVar14;
          do {
            pbVar10 = pbVar11 + 1;
            iVar8 = iVar8 + (uint)*pbVar11;
            pbVar11 = pbVar10;
          } while (pbVar14 + iVar7 != pbVar10);
        }
        if (iVar9 == iVar8) {
          if (param_2 == pbVar14) {
            *(byte *)((int)puVar5 + 3) = *(byte *)((int)puVar5 + 3) | 0x40;
            return 1;
          }
          return 1;
        }
      }
      return 0;
    }
  }
  iVar3 = 0;
LAB_c04fa0bc:
  yaffs_release_temp_buffer(param_1,piVar2,iVar12 - iVar7);
  return iVar3;
}
