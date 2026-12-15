// 功能：使 L1 D-cache 失效：读取 CLIDR/CCSIDR 计算 ways 与 sets，按 set/way 循环写 DCISW 并执行 DSB/ISB
// 名称：v7_invalidate_l1
// 地址：0xc04147cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 v7_invalidate_l1(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar8;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr7;

  coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
  uVar2 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
  uVar6 = uVar2 >> 3 & 0x3ff;
  iVar5 = (uVar2 >> 0xd & 0x7fff) + 1;
  iVar3 = (uVar2 & 7) + 4;
  iVar4 = LZCOUNT(uVar6);
  do {
    iVar5 = iVar5 + -1;
    iVar8 = uVar6 + 1;
    do {
      iVar7 = iVar8 + -1;
      coprocessor_moveto(0xf,0,2,iVar7 << iVar4 | iVar5 << iVar3,in_cr7,in_cr6);
      bVar1 = 0 < iVar8;
      iVar8 = iVar7;
    } while (iVar7 != 0 && bVar1);
  } while (0 < iVar5);
  DataSynchronizationBarrier(0xe);
  InstructionSynchronizationBarrier(0xf);
  return CONCAT44(iVar4,iVar3);
}
