// 功能：读取 swap_bio。
// 名称：get_swap_bio
// 地址：0xc04862d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_swap_bio(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;

  iVar2 = bio_alloc_bioset(param_1,1,_DAT_c0847adc,&DAT_c0847adc,param_4);
  if (iVar2 != 0) {
    lVar3 = map_swap_page(param_2,iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x40) = param_3;
    *(longlong *)(iVar2 + 0x18) = lVar3 << 3;
    bio_add_page(iVar2,param_2,0x1000,0);
    if (*(int *)(iVar2 + 0x20) != 0x1000) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc048631e);
      (*pcVar1)();
    }
  }
  return iVar2;
}
