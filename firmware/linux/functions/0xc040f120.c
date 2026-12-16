// 功能：显示 /proc/cpuinfo 处理器信息：输出 model name、BogoMIPS、Features、implementer/architecture/part/revision 及 Hardware/Revision/Serial
// 名称：c_show
// 地址：0xc040f120
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int c_show(undefined4 param_1)

{
  char *pcVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 in_cr0;
  undefined4 uVar8;

  seq_printf(param_1,"processor\t: %d\n",0);
  uVar3 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
  puVar7 = (undefined4 *)&UNK_c06cf388;
  uVar5 = 0;
  uVar8 = 0xc0836150;
  seq_printf(param_1,"model name\t: %s rev %d (%s)\n",_DAT_c083614c,uVar3 & 0xf,0xc0836150);
  seq_printf(param_1,"BogoMIPS\t: %lu.%02lu\n",DAT_c0803ba8 / 5000,(DAT_c0803ba8 / 0x32) % 100);
  seq_puts(param_1,"Features\t: ");
  puVar2 = &DAT_c07484c8;
  puVar4 = &DAT_c07484c0;
  while( true ) {
    if ((1 << (uVar5 & 0xff) & DAT_c080080c) != 0) {
      seq_printf(param_1,"%s ",puVar2,DAT_c080080c,uVar8);
    }
    if (puVar4 == (undefined *)0x0) break;
    uVar5 = uVar5 + 1;
    puVar7 = puVar7 + 1;
    puVar2 = puVar4;
    puVar4 = (undefined *)*puVar7;
  }
  uVar5 = 0;
  pcVar1 = "aes";
  pcVar6 = "pmull";
  puVar7 = &DAT_c06cf3e8;
  while( true ) {
    if ((1 << (uVar5 & 0xff) & DAT_c0800810) != 0) {
      seq_printf(param_1,"%s ",pcVar1);
    }
    if (pcVar6 == (char *)0x0) break;
    uVar5 = uVar5 + 1;
    pcVar1 = pcVar6;
    pcVar6 = (char *)*puVar7;
    puVar7 = puVar7 + 1;
  }
  seq_printf(param_1,"\nCPU implementer\t: 0x%02x\n",uVar3 >> 0x18);
  if (DAT_c0800814 == 0) {
    cpu_architecture_part_0();
    func_0xc1397408();
    func_0xc13f740c();
    if (DAT_c0800814 == 0) {
      cpu_architecture_part_0();
      (*DAT_c078d008)();
      return 0xdb;
    }
    return DAT_c0800814;
  }
  seq_printf(param_1,"CPU architecture: %s\n",*(undefined4 *)(&DAT_c06cf3f8 + DAT_c0800814 * 4));
  if ((uVar3 & 0x8f000) == 0) {
    seq_printf(param_1,"CPU part\t: %07x\n",uVar3 >> 4);
  }
  else {
    if ((uVar3 & 0x8f000) == 0x7000) {
      uVar5 = (uVar3 & 0x7fffff) >> 0x10;
      pcVar1 = "CPU variant\t: 0x%02x\n";
    }
    else {
      uVar5 = (uVar3 & 0xffffff) >> 0x14;
      pcVar1 = "CPU variant\t: 0x%x\n";
    }
    seq_printf(param_1,pcVar1,uVar5);
    seq_printf(param_1,"CPU part\t: 0x%03x\n",(uVar3 & 0xffff) >> 4);
  }
  seq_printf(param_1,"CPU revision\t: %d\n\n",uVar3 & 0xf);
  seq_printf(param_1,"Hardware\t: %s\n",_DAT_c0836158);
  seq_printf(param_1,"Revision\t: %04x\n",_DAT_c083615c);
  seq_printf(param_1,"Serial\t\t: %s\n",_DAT_c0836140);
  return 0;
}
