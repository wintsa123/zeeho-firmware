// 功能：显示 interrupts。
// 名称：show_interrupts
// 地址：0xc0442768
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04427dc) */
/* WARNING: Removing unreachable block (ram,0xc04427e6) */
/* WARNING: Removing unreachable block (ram,0xc04427f4) */
/* WARNING: Removing unreachable block (ram,0xc04427f6) */
/* WARNING: Removing unreachable block (ram,0xc04427f8) */
/* WARNING: Removing unreachable block (ram,0xc04427fc) */
/* WARNING: Removing unreachable block (ram,0xc04427fe) */
/* WARNING: Removing unreachable block (ram,0xc0442802) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_interrupts(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;

  iVar5 = *param_2;
  if (iVar5 < 0x101) {
    if (iVar5 == 0x100) {
      uVar3 = arch_show_interrupts(param_1,_DAT_c083fdb8,param_3,param_4);
      return uVar3;
    }
    if (iVar5 == 0) {
      _DAT_c083fdb8 = 3;
      seq_printf(param_1,&DAT_c074fd5c,0xb,&DAT_c07556d8);
      seq_printf(param_1,"CPU%-8d",0);
      seq_putc(param_1,10);
      iVar1 = irq_to_desc(0);
    }
    else {
      iVar1 = irq_to_desc(iVar5);
    }
    if (iVar1 != 0) {
      disableIRQinterrupts();
      iVar2 = kstat_irqs_cpu(iVar5,0);
      puVar6 = *(undefined **)(iVar1 + 0x38);
      if ((puVar6 != &DAT_c081528c && puVar6 != (undefined *)0x0) || (iVar2 != 0)) {
        seq_printf(param_1,"%*d: ",_DAT_c083fdb8,iVar5);
        uVar3 = kstat_irqs_cpu(iVar5,0);
        seq_printf(param_1,"%10u ",uVar3);
        iVar5 = *(int *)(iVar1 + 0x20);
        if (iVar5 == 0) {
          seq_printf(param_1,&DAT_c074fd78,&DAT_c074fd80);
        }
        else if (*(code **)(iVar5 + 0x5c) == (code *)0x0) {
          if (*(int *)(iVar5 + 4) == 0) {
            seq_printf(param_1,&DAT_c074fd78,&DAT_c077b3dc);
          }
          else {
            seq_printf(param_1,&DAT_c074fd78);
          }
        }
        else {
          (**(code **)(iVar5 + 0x5c))(iVar1 + 0x10,param_1);
        }
        if (*(int *)(iVar1 + 0x24) != 0) {
          seq_printf(param_1,&DAT_c074fd88,_DAT_c083fdb8,*(undefined4 *)(iVar1 + 0x18));
        }
        pcVar4 = "Level";
        if ((**(uint **)(iVar1 + 0x1c) & 0x2000) == 0) {
          pcVar4 = "Edge";
        }
        seq_printf(param_1," %-8s",pcVar4);
        if (*(int *)(iVar1 + 0x88) != 0) {
          seq_printf(param_1,"-%-8s");
        }
        if (puVar6 != (undefined *)0x0) {
          seq_printf(param_1,&DAT_c074fda0,*(undefined4 *)(puVar6 + 0x2c));
          for (iVar5 = *(int *)(puVar6 + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
            seq_printf(param_1,&DAT_c074fda8,*(undefined4 *)(iVar5 + 0x2c));
          }
        }
        seq_putc(param_1,10);
      }
      return 0;
    }
  }
  return 0;
}
