// 功能：初始化 GIC CPU 接口：对主 GIC 扫描 ITARGETSR（+0x800..+0x81f）生成可用 CPU 位图保存到 DAT_c0800b50；随后调用 gic_cpu_config 配置分发器/接口、设 GICC_CTLR 为 0xf0、执行数据同步屏障，并向 CPU 接口控制寄存器写入（主 GIC 额外置位 0x200）返回 0。
// 名称：gic_cpu_init
// 地址：0xc0545380
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_cpu_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar1 = param_1[0x22];
  iVar6 = param_1[0x23];
  uVar2 = param_4;
  if (param_1 == &DAT_c0800aac) {
    puVar4 = (uint *)(iVar1 + 0x800);
    do {
      uVar2 = *puVar4 | *puVar4 >> 0x10;
      puVar4 = puVar4 + 1;
      uVar2 = uVar2 | uVar2 >> 8;
      if (uVar2 != 0) {
        DAT_c0800b50 = (undefined1)uVar2;
        uVar7 = ~(uVar2 & 0xff) & 0xff;
        goto LAB_c05453de;
      }
    } while (puVar4 != (uint *)(iVar1 + 0x820));
    uVar7 = 0xff;
    DAT_c0800b50 = 0;
LAB_c05453de:
    pbVar3 = &DAT_c0800b50;
    iVar5 = 1;
    do {
      if (iVar5 != 1) {
        uVar2 = *pbVar3 & uVar7;
        *pbVar3 = (byte)uVar2;
        if (iVar5 == 8) goto code_r0xc05453fc;
      }
      iVar5 = iVar5 + 1;
      pbVar3 = pbVar3 + 1;
    } while( true );
  }
LAB_c0545398:
  gic_cpu_config(iVar1,0,param_3,uVar2,param_4);
  *(undefined4 *)(iVar6 + 4) = 0xf0;
  if (param_1 == &DAT_c0800aac) {
    uVar2 = 0x200;
  }
  else {
    uVar2 = 0;
  }
  DataSynchronizationBarrier(0xf);
  *(uint *)param_1[0x23] = *(uint *)param_1[0x23] & 0x1e0 | uVar2 | 1;
  return 0;
code_r0xc05453fc:
  param_3 = 8;
  goto LAB_c0545398;
}
