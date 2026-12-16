// 功能：SMP 指令重定位修正：遍历成对的 (目标地址, 32 位指令字)，将指令字按两个半字写入运行时地址
// 名称：__do_fixup_smp_on_up
// 地址：0xc0409290
// 组件：Linux
// 反编译器：Ghidra 12.2

void __do_fixup_smp_on_up(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int iVar2;

  for (; unaff_r4 < unaff_r5; unaff_r4 = unaff_r4 + 2) {
    iVar1 = *unaff_r4;
    iVar2 = unaff_r4[1];
    *(undefined2 *)(iVar1 + in_r3) = (short)iVar2;
    ((undefined2 *)(iVar1 + in_r3))[1] = (short)((uint)iVar2 >> 0x10);
  }
  return;
}
