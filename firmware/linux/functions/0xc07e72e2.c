// 功能：复制 from_early_mem。
// 名称：copy_from_early_mem
// 地址：0xc07e72e2
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_from_early_mem(void *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint __n;
  uint uVar3;

  for (; param_3 != 0; param_3 = param_3 - __n) {
    uVar3 = param_2 & 0xfff;
    uVar1 = param_2 & 0xfffff000;
    __n = 0x20000 - uVar3;
    if (param_3 <= 0x20000 - uVar3) {
      __n = param_3;
    }
    param_2 = param_2 + __n;
    iVar2 = early_memremap(uVar1,uVar3 + __n);
    mmiocpy(param_1,(void *)(iVar2 + uVar3),__n);
    early_iounmap(iVar2,uVar3 + __n);
    param_1 = (void *)((int)param_1 + __n);
  }
  return;
}
