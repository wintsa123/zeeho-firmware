// 功能：show_map_vma.constprop.0：格式化 /proc/pid/maps 单行；输出地址范围、rwxps 权限位（由 vm_flags 拼字符）、文件偏移、设备号、inode，再对文件映射用 seq_file_path 输出路径，匿名 VMA 用 arch_vma_name 或 [heap]/[stack]/[vdso] 名称。
// 名称：show_map_vma.constprop.0
// 地址：0xc04c3238
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_map_vma_constprop_0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;

  uVar8 = param_2[0x14];
  uVar10 = param_2[8];
  uVar4 = param_2[10];
  if (uVar8 == 0) {
    uVar1 = 0;
    iVar9 = 0;
    uVar12 = 0;
    uVar13 = 0;
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(*(int *)(uVar8 + 0x10) + 0x24);
    uVar13 = param_2[0x13] >> 0x14;
    iVar9 = param_2[0x13] << 0xc;
    uVar1 = *(uint *)(*(int *)(*(int *)(uVar8 + 0x10) + 0x1c) + 8);
    uVar12 = uVar1 & 0xfffff;
    uVar1 = uVar1 >> 0x14;
  }
  uVar5 = *param_2;
  if ((uVar4 & 1) == 0) {
    uVar11 = 0x2d;
  }
  else {
    uVar11 = 0x72;
  }
  uVar6 = param_2[1];
  if ((uVar4 & 2) == 0) {
    uVar16 = 0x2d;
  }
  else {
    uVar16 = 0x77;
  }
  bVar17 = (uVar4 & 4) != 0;
  uVar2 = uVar1;
  if (bVar17) {
    uVar2 = 0x78;
  }
  if (!bVar17) {
    uVar2 = 0x2d;
  }
  if ((uVar4 & 0x80) == 0) {
    uVar14 = 0x70;
  }
  else {
    uVar14 = 0x73;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + 0x30;
  seq_printf(param_1,"%08lx-%08lx %c%c%c%c %08llx %02x:%02x %lu ",uVar5,uVar6,uVar11,uVar16,uVar2,
             uVar14,iVar9,uVar13,uVar1,uVar12,uVar15);
  if (uVar8 == 0) {
    if ((((param_2[0x12] == 0) || (pcVar7 = *(code **)(param_2[0x12] + 0x28), pcVar7 == (code *)0x0)
         ) || (puVar3 = (undefined *)(*pcVar7)(param_2), puVar3 == (undefined *)0x0)) &&
       (puVar3 = (undefined *)arch_vma_name(param_2), puVar3 == (undefined *)0x0)) {
      if (uVar10 == 0) {
        puVar3 = &UNK_c0749314;
      }
      else if ((*(uint *)(uVar10 + 0x84) < *param_2) || (param_2[1] < *(uint *)(uVar10 + 0x80))) {
        if ((*(uint *)(param_2[8] + 0x88) < *param_2) || (param_2[1] < *(uint *)(param_2[8] + 0x88))
           ) goto LAB_c04c32fa;
        puVar3 = &UNK_c0756bf4;
      }
      else {
        puVar3 = &UNK_c0756bec;
      }
    }
    seq_pad(param_1,0x20);
    seq_puts(param_1,puVar3);
  }
  else {
    seq_pad(param_1,0x20);
    seq_file_path(param_1,uVar8,"\n");
  }
LAB_c04c32fa:
  seq_putc(param_1,10);
  return;
}
