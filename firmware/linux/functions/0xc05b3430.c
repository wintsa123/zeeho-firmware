// 功能：SPI NAND 坏块信息 sysfs 读取：未就绪时返回提示，否则遍历全部块调用 mtd_block_isbad，输出坏块偏移列表和坏块总数。
// 名称：badblk_get
// 地址：0xc05b3430
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

char * badblk_get(char *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int param2;
  bool bVar12;

  iVar8 = DAT_c0849c48;
  uVar3 = s_SPI_NAND_device_is_not_ready__c076f5e8._12_4_;
  uVar2 = s_SPI_NAND_device_is_not_ready__c076f5e8._8_4_;
  uVar1 = s_SPI_NAND_device_is_not_ready__c076f5e8._4_4_;
  if (DAT_c0849c48 == 0) {
    *(undefined4 *)param_1 = s_SPI_NAND_device_is_not_ready__c076f5e8._0_4_;
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    uVar4 = s_SPI_NAND_device_is_not_ready__c076f5e8._24_4_;
    uVar2 = s_SPI_NAND_device_is_not_ready__c076f5e8._20_4_;
    uVar1 = s_SPI_NAND_device_is_not_ready__c076f5e8._16_4_;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    cVar6 = s_SPI_NAND_device_is_not_ready__c076f5e8[0x1e];
    uVar5 = s_SPI_NAND_device_is_not_ready__c076f5e8._28_2_;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined2 *)(param_1 + 0x1c) = uVar5;
    param_1[0x1e] = cVar6;
    return (char *)0x1e;
  }
  iVar7 = *(int *)(DAT_c0849c48 + 8);
  pcVar11 = param_1;
  if (*(int *)(iVar7 + 0xc) == 0 && *(int *)(iVar7 + 8) == 0) {
    param2 = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    param2 = 0;
    do {
      iVar7 = mtd_block_isbad(iVar7,param_2,uVar9,uVar10);
      if (iVar7 != 0) {
        iVar7 = sprintf(pcVar11,s__08llX_c076f824,CONCAT44(uVar10,uVar9));
        param2 = param2 + 1;
        pcVar11 = pcVar11 + iVar7;
      }
      iVar7 = *(int *)(iVar8 + 8);
      param_2 = *(uint *)(iVar7 + 0x10);
      bVar12 = CARRY4(uVar9,param_2);
      uVar9 = uVar9 + param_2;
      uVar10 = uVar10 + bVar12;
      bVar12 = *(uint *)(iVar7 + 0xc) <= uVar10;
      if (uVar10 == *(uint *)(iVar7 + 0xc)) {
        bVar12 = *(uint *)(iVar7 + 8) <= uVar9;
      }
    } while (!bVar12);
  }
  iVar8 = sprintf(pcVar11,s_total__d_bad_blocks__c076f82c,param2);
  return pcVar11 + (iVar8 - (int)param_1);
}
