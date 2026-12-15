// 功能：在内核 kallsyms 地址表中二分定位符号，跳过相邻重复地址并确定符号结束边界，输出符号大小和地址偏移。
// 名称：get_symbol_pos
// 地址：0xc0455128
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04551f2) */

void get_symbol_pos(code *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;

  iVar2 = 0;
  iVar6 = 0x4d2e;
  while (1 < (uint)(iVar6 - iVar2)) {
    iVar3 = iVar2 + ((uint)(iVar6 - iVar2) >> 1);
    if (param_1 < firmware_entry + (&DAT_c06fd860)[iVar3]) {
      iVar6 = iVar3;
    }
    else {
      iVar2 = iVar3;
    }
  }
  piVar8 = &DAT_c06fd860 + iVar2;
  do {
    iVar6 = iVar2;
    if (iVar6 == 0) {
      iVar3 = 0x200;
      uVar7 = 1;
      goto LAB_c0455192;
    }
    iVar3 = *piVar8;
    piVar1 = piVar8 + -1;
    piVar8 = piVar8 + -1;
    iVar2 = iVar6 + -1;
  } while (iVar3 == *piVar1);
  uVar7 = iVar6 + 1;
LAB_c0455192:
  pcVar5 = firmware_entry + iVar3;
  if (uVar7 < 0x4d2e) {
    piVar8 = &DAT_c06fd860 + uVar7;
    do {
      pcVar4 = firmware_entry + *piVar8;
      if (pcVar5 < pcVar4) goto LAB_c04551b0;
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 != 0x4d2e);
  }
  if ((param_1 < __mmap_switched) || (pcVar4 = _einittext, _einittext < param_1)) {
    pcVar4 = (code *)&_etext;
  }
LAB_c04551b0:
  if (param_2 != (int *)0x0) {
    *param_2 = (int)pcVar4 - (int)pcVar5;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (int)param_1 - (int)pcVar5;
  }
  return;
}
