// 功能：功能未能确认；函数体调用了 FUN_00f58b4c、FUN_00f19ce4。
// 名称：FUN_00f0aea8
// 地址：0xf0aea8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0aea8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;

  if (in_stack_00000000 < 2) {
    return 0xffffffff;
  }
  iVar1 = FUN_00f58b4c(*in_stack_00000004,0,0x10);
  iVar2 = FUN_00f58b4c(in_stack_00000004[1],0,0x10);
  uVar3 = thunk_FUN_00f57bec(0,iVar1,iVar2,0x10000);
  FUN_00f19ce4("CRC32 for %08lx ... %08lx ==> %08lx\n",iVar1,iVar1 + iVar2 + -1,uVar3);
  if (in_stack_00000000 != 2) {
    puVar4 = (undefined4 *)FUN_00f58b4c(in_stack_00000004[2],0,0x10);
    *puVar4 = uVar3;
  }
  return 0;
}
