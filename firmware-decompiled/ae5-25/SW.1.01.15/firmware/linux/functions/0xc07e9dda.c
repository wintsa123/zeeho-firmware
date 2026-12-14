// 功能：初始化 GIC 中断控制器：校验仅有一个 GIC 实例，保存芯片数据与 CPU 映射，注册 CPU 热插拔状态并设置 handle_irq，分配中断描述符、建立 legacy irq domain，配置 distributor 与 CPU 接口。
// 名称：gic_init
// 地址：0xc07e9dda
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e9ef8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gic_init(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_1 != 0) {
    warn_slowpath_null("drivers/irqchip/irq-gic.c",0x4c7);
    return;
  }
  static_key_slow_dec(&DAT_c081d240);
  DAT_c0800b3c = param_3;
  DAT_c0800b40 = param_4;
  if (DAT_c0800b48 != 0) {
    warn_slowpath_null("drivers/irqchip/irq-gic.c",0x49d);
    return;
  }
  _DAT_c0800b50 = 0xffffffff;
  DAT_c0800b54 = 0xffffffff;
  __cpuhp_setup_state(0x34,"AP_IRQ_GIC_STARTING",0,0xc0545415,0,0);
  set_handle_irq(0xc0409239);
  printk(&DAT_c0762440);
  uVar2 = kasprintf(0x24000c0,"GICv2");
  mmiocpy(&DAT_c0800aac,&DAT_c06ea888,0x88);
  DAT_c0800b24 = 0xc05452b5;
  DAT_c0800ad4 = 0xc054550d;
  DAT_c0800ac8 = 0xc05451f9;
  DAT_c0800aac = 0;
  DAT_c0800b34 = DAT_c0800b3c;
  DAT_c0800b38 = DAT_c0800b40;
  DAT_c0800b4c = ((DAT_c0800b3c[1] & 0x1f) + 1) * 0x20;
  if (0x3fb < DAT_c0800b4c) {
    DAT_c0800b4c = 0x3fc;
  }
  if ((param_2 & 0x1f) == 0) {
    iVar8 = 0x20;
  }
  else if (param_2 == 0xffffffff) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 0x10;
    param_2 = (param_2 & 0xffffffe0) + 0x10;
  }
  iVar7 = DAT_c0800b4c - iVar8;
  DAT_c0800ab0 = uVar2;
  uVar3 = __irq_alloc_descs(param_2,0x10,iVar7,0,0,0);
  if ((int)uVar3 < 0) {
    warn_slowpath_fmt("drivers/irqchip/irq-gic.c",0x474,
                      "Cannot allocate irq_descs @ IRQ%d, assuming pre-allocated\n",param_2);
    uVar3 = param_2;
  }
  DAT_c0800b48 = irq_domain_add_legacy(0,iVar7,uVar3,iVar8,&DAT_c06ea910,&DAT_c0800aac);
  uVar3 = DAT_c0800b4c;
  puVar1 = DAT_c0800b34;
  if (DAT_c0800b48 == 0) {
    warn_slowpath_null("drivers/irqchip/irq-gic.c",0x47d);
  }
  else {
    *DAT_c0800b34 = 0;
    puVar4 = puVar1 + 0x200;
    do {
      uVar5 = *puVar4 | *puVar4 >> 0x10;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 | uVar5 >> 8;
      if (uVar5 != 0) break;
    } while (puVar1 + 0x208 != puVar4);
    uVar6 = uVar5 & 0xff | (uVar5 & 0xff) << 8;
    for (uVar5 = 0x20; uVar5 < uVar3; uVar5 = uVar5 + 4) {
      *(uint *)((uVar5 & 0x3fffffff) + 0x800 + (int)puVar1) = uVar6 | uVar6 << 0x10;
    }
    gic_dist_config(puVar1,uVar3,0);
    *puVar1 = 1;
    iVar8 = gic_cpu_init(&DAT_c0800aac);
    if (iVar8 == 0) {
      return;
    }
  }
  kfree(uVar2);
  return;
}
