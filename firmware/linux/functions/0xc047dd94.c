// 功能：移除 vma。
// 名称：remove_vma
// 地址：0xc047dd94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 remove_vma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  code *pcVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 8);
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x48) + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    param_3 = extraout_r2;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    fput();
    param_3 = extraout_r2_00;
  }
  kmem_cache_free(_DAT_c0837b98,param_1,param_3,&DAT_c0837b98,param_4);
  return uVar2;
}
