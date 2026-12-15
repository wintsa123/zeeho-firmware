// 功能：系统调用 136，读取当前进程的执行域标志，按输入决定是否更新。
// 名称：sys_personality
// 地址：0xc041eeec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_personality(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack00000000;

  iVar2 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
  uVar1 = *(undefined4 *)(iVar2 + 0x1ac);
  if (param_1 != -1) {
    *(int *)(iVar2 + 0x1ac) = param_1;
  }
  return uVar1;
}
