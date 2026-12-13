// 功能：功能未能确认；可见对 coprocessor_moveto、DataSynchronizationBarrier 的调用。
// 名称：arm_pte_alloc
// 地址：0xc07e0ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

int arm_pte_alloc(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_cr7;
  undefined4 in_cr10;

  if (*param_1 == 0) {
    iVar2 = (*param_4)(0x1000);
    param_3 = iVar2 + 0x81000800U | param_3;
    *param_1 = param_3;
    param_1[1] = param_3 + 0x400;
    coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr10);
    DataSynchronizationBarrier(10);
  }
  if ((int)(*param_1 << 0x1e) < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e0b18);
    (*pcVar1)();
  }
  return (*param_1 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
}
