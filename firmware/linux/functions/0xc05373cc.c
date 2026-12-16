// 功能：在位图中查找并占用一段连续空闲区域，失败返回负错误码
// 名称：bitmap_find_free_region
// 地址：0xc05373cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bitmap_find_free_region(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  while( true ) {
    uVar3 = (1 << (param_3 & 0xff)) + uVar2;
    if (param_2 < uVar3) {
      return 0xfffffff4;
    }
    iVar1 = __reg_op(param_1,uVar2,param_3,0,param_4);
    if (iVar1 != 0) break;
    uVar2 = uVar3;
  }
  __reg_op(param_1,uVar2,param_3,1,param_4);
  return uVar2;
}
