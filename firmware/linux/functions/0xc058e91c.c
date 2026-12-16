// 功能：从缓存原始字数组中提取指定索引的寄存器值，支持 1/2/4 字节宽度。
// 名称：regcache_get_val
// 地址：0xc058e91c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint regcache_get_val(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == 0) {
    return 0xffffffea;
  }
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc058e92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(param_1 + 0x40))(*(int *)(param_1 + 0xf0) * param_3 + param_2);
    return uVar2;
  }
  iVar3 = *(int *)(param_1 + 0xf0);
  if (iVar3 == 2) {
    return (uint)*(ushort *)(param_2 + param_3 * 2);
  }
  if (iVar3 == 4) {
    return *(uint *)(param_2 + param_3 * 4);
  }
  if (iVar3 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc058e942);
    (*pcVar1)();
  }
  return (uint)*(byte *)(param_2 + param_3);
}
