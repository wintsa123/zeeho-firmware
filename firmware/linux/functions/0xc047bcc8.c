// 功能：混合映射接口：若 pfn 对应有效 struct page 则走 vm_insert_page，否则视作纯 PFN 走 insert_pfn，兼容设备/保留内存映射。
// 名称：vm_insert_mixed
// 地址：0xc047bcc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vm_insert_mixed(uint *param_1,uint param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_1[9];
  if (-1 < (int)(param_1[10] << 3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047bd32);
    (*pcVar1)();
  }
  if ((param_2 < *param_1) || (param_1[1] <= param_2)) {
    uVar3 = 0xfffffff2;
  }
  else {
    iVar2 = pfn_valid(param_3);
    if (iVar2 != 0) {
      uVar3 = insert_page(param_1,param_2,_DAT_c08424f8 + param_3 * 0x20,uVar4);
      return uVar3;
    }
    uVar3 = insert_pfn(param_1,param_2,param_3,param_4,uVar4);
  }
  return uVar3;
}
