// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f40738、FUN_00f5825c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f15b58
// 地址：0xf15b58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f15b58(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined2 param_5,undefined2 param_6,undefined4 param_7,ushort param_8,int param_9
                 )

{
  int iVar1;
  undefined1 local_80;
  undefined1 local_7f;
  undefined2 local_7e;
  undefined2 local_7c;
  ushort local_7a;

  if ((param_9 != 0) || (_DAT_00f97400 != 0)) {
    local_7e = param_5;
    local_7a = param_8;
    local_7c = param_6;
    *(undefined4 *)(param_1 + 0x954) = 0x80000000;
    local_80 = param_4;
    local_7f = param_3;
    iVar1 = FUN_00f40738(param_1,param_2,param_7,(uint)param_8,&local_80);
    if (-1 < iVar1) {
      if (param_9 == 0) {
        return (uint)param_8;
      }
      do {
        param_9 = param_9 + -1;
        if (-1 < *(int *)(param_1 + 0x954)) break;
        FUN_00f5825c(1);
      } while (param_9 != 0);
      if (*(int *)(param_1 + 0x954) == 0) {
        return *(uint *)(param_1 + 0x958);
      }
    }
  }
  return 0xffffffff;
}
