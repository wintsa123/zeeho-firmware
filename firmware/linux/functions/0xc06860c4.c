// 功能：计算ESP封装后的MTU：根据状态加密开销与设备MTU计算返回可用MTU。
// 名称：esp4_get_mtu
// 地址：0xc06860c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int esp4_get_mtu(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (*(byte *)(param_1 + 0x94) == 1) {
    iVar2 = -2;
    iVar3 = 0;
  }
  else {
    if ((*(byte *)(param_1 + 0x94) & 0xfb) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06860e4);
      (*pcVar1)();
    }
    iVar2 = 0x12;
    iVar3 = 0x14;
  }
  return (((param_2 - *(int *)(param_1 + 0xac)) - **(int **)(param_1 + 500)) - iVar3 &
         -(*(int *)((*(int **)(param_1 + 500))[0x18] + 0x14) + 3U & 0xfffffffc)) + iVar2;
}
