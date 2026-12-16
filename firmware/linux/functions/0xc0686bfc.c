// 功能：XFRM传输模式输出：调整IP头位置和长度（memmove），为传输模式封装腾出空间。
// 名称：xfrm4_transport_output
// 地址：0xc0686bfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_transport_output(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  size_t __n;

  iVar4 = *(int *)(param_2 + 0xa4);
  uVar2 = *(ushort *)(param_2 + 0x98);
  uVar3 = ((short)*(int *)(param_2 + 0xa8) - (short)iVar4) - (short)*(undefined4 *)(param_1 + 0xac);
  uVar5 = *(byte *)(iVar4 + (uint)uVar2) & 0xf;
  *(ushort *)(param_2 + 0x98) = uVar3;
  __n = uVar5 * 4;
  uVar5 = *(int *)(param_2 + 0x54) + uVar5 * -4;
  *(ushort *)(param_2 + 0x9a) = uVar3 + 9;
  *(uint *)(param_2 + 0x54) = uVar5;
  *(ushort *)(param_2 + 0x96) = uVar3 + (short)__n;
  if (uVar5 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0686c52);
    (*pcVar1)();
  }
  *(size_t *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + __n;
  memmove((void *)(iVar4 + (uint)uVar3),(void *)((uint)uVar2 + iVar4),__n);
  return 0;
}
