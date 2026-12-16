// 功能：设置 inverse_transl。
// 名称：set_inverse_transl
// 地址：0xc055ec2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_inverse_transl(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  if (param_2 == 0) {
    return;
  }
  param_2 = param_2 + param_3 * 4;
  iVar4 = *(int *)(param_2 + 0x88);
  if (iVar4 == 0) {
    iVar4 = kmem_cache_alloc(_DAT_c08424b8,0x24000c0,param_3,0xc0842494,param_4);
    *(int *)(param_2 + 0x88) = iVar4;
    if (iVar4 == 0) {
      return;
    }
  }
  __memzero(iVar4,0x200);
  iVar2 = 0;
  puVar3 = (undefined2 *)((int)&DAT_c081dc64 + param_3 * 0x200 + 2);
  do {
    puVar3 = puVar3 + 1;
    uVar1 = conv_uni_to_pc(param_1,*puVar3);
    if ((uVar1 < 0x200) && (*(byte *)(iVar4 + uVar1) < 0x20)) {
      *(char *)(iVar4 + uVar1) = (char)iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  return;
}
