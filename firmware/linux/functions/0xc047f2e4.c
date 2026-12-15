// 功能：安装 special mapping 的内部实现：检查 flags 与地址，分配 VMA 并设置 vm_ops/vm_private_data/vm_pgoff，调用 insert_vm_struct 与 vm_stat_account，失败释放 VMA。
// 名称：__install_special_mapping
// 地址：0xc047f2e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __install_special_mapping
                (int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c0837b98,0x24080c0,param_3,param_4,param_4);
  if (piVar1 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  uVar4 = *(uint *)(param_1 + 0x6c);
  piVar1[8] = param_1;
  uVar4 = uVar4 | param_4;
  piVar1[1] = param_2 + param_3;
  iVar2 = (&DAT_c0818c20)[uVar4 & 0xf];
  *piVar1 = param_2;
  piVar1[9] = iVar2;
  piVar1[0x12] = param_6;
  piVar1[10] = uVar4 | 0x40000;
  piVar1[0xf] = (int)(piVar1 + 0xf);
  piVar1[0x15] = param_5;
  piVar1[0x10] = (int)(piVar1 + 0xf);
  piVar3 = (int *)insert_vm_struct(param_1,piVar1);
  if (piVar3 != (int *)0x0) {
    kmem_cache_free(_DAT_c0837b98,piVar1);
    return piVar3;
  }
  uVar4 = piVar1[10];
  param_3 = param_3 >> 0xc;
  *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  if ((uVar4 & 0x106) == 4) {
    *(uint *)(param_1 + 100) = param_3 + *(int *)(param_1 + 100);
    return piVar1;
  }
  if ((int)(uVar4 << 0x17) < 0) {
    *(uint *)(param_1 + 0x68) = param_3 + *(int *)(param_1 + 0x68);
  }
  else if ((uVar4 & 0x10a) == 2) {
    *(uint *)(param_1 + 0x60) = param_3 + *(int *)(param_1 + 0x60);
  }
  return piVar1;
}
