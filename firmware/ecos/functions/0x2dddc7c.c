// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddd9d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dddc7c
// 地址：0x2dddc7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dddc7c(int param_1,byte *param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (param_3 < 0x404) {
    return 3;
  }
  uVar3 = 0;
  do {
    if ((((*param_2 == 0xff) && (param_2[1] >> 5 == 7)) && ((param_2[2] & 0xfc) != 0xfc)) &&
       (iVar2 = FUN_ram_02ddd9d4(param_1,param_2,param_4,(param_3 - 0x400) - uVar3), iVar2 == 0)) {
      if (param_4 != 0) {
        *(uint *)(param_1 + 400) = *(int *)(param_1 + 400) + uVar3;
      }
      if (param_5 == 0) {
        return 0;
      }
      if (uVar3 < 0x2001) {
        return 0;
      }
    }
    bVar1 = param_3 - 0x400 <= uVar3;
    uVar3 = uVar3 + 1;
    if (bVar1) {
      if (param_4 != 0) {
        *(uint *)(param_1 + 400) = uVar3 + *(int *)(param_1 + 400);
      }
      return 3;
    }
    param_2 = param_2 + 1;
  } while( true );
}
