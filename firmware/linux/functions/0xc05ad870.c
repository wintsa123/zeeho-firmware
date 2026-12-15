// 功能：写页统一入口：依据是否启用 ECC 与 oob 参数选择 raw/syndrome 写页回调，调用后检查写保护与返回状态。
// 名称：nand_write_page
// 地址：0xc05ad870
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_write_page(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;

  if (((*(int *)(param_2 + 0x294) << 0x16 < 0) || (*(int *)(param_2 + 0x540) == 0)) ||
     ((param_3 == 0 && (*(uint *)(param_1 + 0x14) <= param_4)))) {
    (**(code **)(param_2 + 0x268))(param_1,0x80,0,param_7);
    if (param_9 == 0) {
      iVar1 = (**(code **)(param_2 + 0x544))(param_1,param_2,param_5,param_6,param_7);
      goto LAB_c05ad8ea;
    }
  }
  else {
    (**(code **)(param_2 + 0x268))(param_1,0x80,0,param_7);
    if (param_9 == 0) {
      iVar1 = (**(code **)(param_2 + 0x540))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      goto LAB_c05ad8ea;
    }
  }
  iVar1 = (**(code **)(param_2 + 0x534))(param_1,param_2,param_5,param_6,param_7);
LAB_c05ad8ea:
  if (-1 < iVar1) {
    (**(code **)(param_2 + 0x268))(param_1,0x10,0xffffffff);
    iVar1 = (**(code **)(param_2 + 0x26c))(param_1,param_2);
    if (iVar1 << 0x1f < 0) {
      if (*(code **)(param_2 + 0x278) == (code *)0x0) {
        return -5;
      }
      iVar1 = (**(code **)(param_2 + 0x278))(param_1,param_2,7,iVar1,param_7);
      if (iVar1 << 0x1f < 0) {
        return -5;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
