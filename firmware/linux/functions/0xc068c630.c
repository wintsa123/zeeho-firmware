// 功能：带路由的 xfrm_lookup 封装：调用 xfrm_lookup 并在失败时释放 dst。
// 名称：xfrm_lookup_route
// 地址：0xc068c630
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_lookup_route(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      uint param_5)

{
  uint uVar1;
  code *pcVar2;

  param_5 = param_5 | 6;
  uVar1 = xfrm_lookup();
  if (0xfffff000 < uVar1) {
    if (uVar1 == 0xffffffbe) {
      if ((**(ushort **)(param_2 + 0x10) < 0x2b) &&
         (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(param_2 + 0x10) * 4) != 0)) {
        pcVar2 = *(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(param_2 + 0x10) * 4) + 0x24
                           );
        uVar1 = (*pcVar2)(param_1,param_2,&DAT_c0802f08,pcVar2,param_5);
      }
      else {
        uVar1 = 0xffffffea;
        dst_release(param_2);
      }
    }
    else {
      dst_release(param_2);
    }
  }
  return uVar1;
}
