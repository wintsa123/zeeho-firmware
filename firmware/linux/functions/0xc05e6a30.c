// 功能：在 proc 输出中打印能力位图：加 "B: name=" 前缀后逐位输出十六进制值。
// 名称：input_seq_print_bitmap
// 地址：0xc05e6a30
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_seq_print_bitmap(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong *puVar5;
  bool bVar6;
  char acStack_32 [22];

  seq_printf(param_1,"B: %s=",param_2);
  uVar2 = param_4 + 0x1fU >> 5;
  iVar4 = uVar2 - 1;
  puVar5 = (ulong *)(param_3 + uVar2 * 4);
  bVar1 = true;
  do {
    while( true ) {
      puVar5 = puVar5 + -1;
      bVar6 = (bool)(bVar1 ^ 1);
      bVar1 = true;
      if (*puVar5 != 0) {
        bVar6 = true;
      }
      if (!bVar6) break;
      snprintf(acStack_32,0x12,"%lx",*puVar5);
      if (iVar4 == 0) {
        puVar3 = &DAT_c07556d8;
      }
      else {
        puVar3 = &DAT_c076b2f8;
      }
      seq_printf(param_1,&DAT_c075193c,acStack_32,puVar3);
      bVar6 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      bVar1 = false;
      if (bVar6) goto LAB_c05e6ab8;
    }
    bVar6 = iVar4 != 0;
    iVar4 = iVar4 + -1;
  } while (bVar6);
LAB_c05e6ab8:
  if (bVar1) {
    seq_puts(param_1,"0");
  }
  seq_putc(param_1,10);
  return;
}
