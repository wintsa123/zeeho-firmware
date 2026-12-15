// 功能：准备输入处理：调用 afinfo 的 extract_input 回调恢复内层 IP 头，再按模式选择 ipv4/ipv6 输入头处理回调。
// 名称：xfrm_prepare_input
// 地址：0xc0690468
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_prepare_input(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x1e4);
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1ec) + 0x10) + 0x440))();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(short *)(param_1 + 0x5c) != 0) goto LAB_c06904a0;
  if (*(char *)(param_2 + 0x3b) == '\x04') {
    if (*(short *)(param_1 + 0x9a) != 2) goto LAB_c06904bc;
LAB_c069049a:
    puVar2 = *(undefined4 **)(param_1 + 0x1e4);
  }
  else {
    if ((*(char *)(param_2 + 0x3b) == ')') && (*(short *)(param_1 + 0x9a) == 10)) goto LAB_c069049a;
LAB_c06904bc:
    puVar2 = *(undefined4 **)(param_1 + 0x1e8);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return -0x61;
  }
LAB_c06904a0:
  *(undefined2 *)(param_2 + 0x94) = *(undefined2 *)(puVar2[4] + 8);
                    /* WARNING: Could not recover jumptable at 0xc06904b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)*puVar2)(param_1,param_2);
  return iVar1;
}
