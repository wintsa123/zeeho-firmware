// 功能：驱动插入页接口：校验 page 非 compound 尾页、地址在 VMA 内并允许插入，调用 insert_page 把该页映射到用户空间，返回错误码。
// 名称：vm_insert_page
// 地址：0xc047bb94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vm_insert_page(uint *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 < *param_1) {
    return 0xfffffff2;
  }
  if (param_1[1] <= param_2) {
    return 0xfffffff2;
  }
  if (*(int *)(param_3 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(param_3 + 0x14) + -1;
  }
  else {
    iVar2 = param_3;
  }
  if (*(int *)(iVar2 + 0x10) == 0) {
    return 0xffffffea;
  }
  if (-1 < (int)(param_1[10] << 3)) {
    iVar2 = down_read_trylock(param_1[8] + 0x38);
    if (iVar2 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc047bbe6);
      (*pcVar1)();
    }
    if ((int)(param_1[10] << 0x15) < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc047bbe4);
      (*pcVar1)();
    }
    param_1[10] = param_1[10] | 0x10000000;
  }
  uVar3 = insert_page(param_1,param_2,param_3,param_1[9]);
  return uVar3;
}
