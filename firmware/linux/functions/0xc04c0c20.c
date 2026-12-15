// 功能：设置 brk。
// 名称：set_brk
// 地址：0xc04c0c20
// 组件：Linux
// 反编译器：Ghidra 12.2

int set_brk(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_88 [128];

  uVar1 = param_1 + 0xfffU & 0xfffff000;
  uVar3 = param_2 + 0xfffU & 0xfffff000;
  if ((uVar1 < uVar3) && (iVar2 = vm_brk(uVar1,uVar3 - uVar1), iVar2 != 0)) {
    return iVar2;
  }
  *(uint *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x84) =
       uVar3;
  *(uint *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x80) =
       uVar3;
  return 0;
}
