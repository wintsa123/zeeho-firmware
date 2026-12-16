// 功能：SPI NAND 硬件配置 sysfs 读取：设备未就绪时输出提示文本，否则依次格式化 rio、wio、rts、clkdiv、adjust、psu_enable 配置值。
// 名称：hwcfg_get
// 地址：0xc05b3118
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

char * hwcfg_get(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;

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
  iVar7 = sprintf(param_1,s_rio____d_c076f608,(uint)*(byte *)(DAT_c0849c48 + 0x5e2));
  pcVar9 = param_1 + iVar7;
  iVar7 = sprintf(pcVar9,s_wio____d_c076f614,(uint)*(byte *)(iVar8 + 0x5e3));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_rts____d_c076f620,(uint)*(byte *)(iVar8 + 0x5e0));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_clkdiv____d_c076f62c,(uint)*(byte *)(iVar8 + 0x5e1));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_adjust____d_c076f63c,(uint)*(byte *)(iVar8 + 0x5e8));
  iVar8 = sprintf(pcVar9 + iVar7,s_psu_enable____d_c076f64c,(uint)*(byte *)(iVar8 + 0x5e9));
  return pcVar9 + iVar7 + (iVar8 - (int)param_1);
}
