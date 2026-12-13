// 功能：功能未能确认；可见对 memblock_start_of_DRAM、memblock_end_of_DRAM 的调用。
// 名称：early_mem
// 地址：0xc07df46a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_mem(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcStack_14;

  if (DAT_c07f60b0 == 0) {
    DAT_c07f60b0 = 1;
    uVar1 = memblock_start_of_DRAM();
    iVar2 = memblock_end_of_DRAM();
    iVar3 = memblock_start_of_DRAM();
    memblock_remove(uVar1,iVar2 - iVar3);
  }
  uVar4 = memparse(param_1,&pcStack_14);
  if (*pcStack_14 == '@') {
    uVar5 = memparse(pcStack_14 + 1,0);
  }
  else {
    uVar5 = 0;
  }
  arm_add_memory((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                 (int)((ulonglong)uVar4 >> 0x20));
  return 0;
}
