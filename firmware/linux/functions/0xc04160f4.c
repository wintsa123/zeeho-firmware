// 功能：将分块内存的物理地址换算为映射虚拟地址。
// 名称：sp_chunk_va
// 地址：0xc04160f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_chunk_va(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *_DAT_c08362c4;
  piVar1 = _DAT_c08362c4;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((uint)(param_1 - iVar2) < (uint)piVar1[1]) break;
    piVar1 = piVar1 + 4;
    iVar2 = *piVar1;
  }
  return piVar1[2] + (param_1 - iVar2);
}
