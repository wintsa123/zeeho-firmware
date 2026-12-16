// 功能：格式化一条 TRB 描述符到文本缓冲：依次输出指针、c/cc/tc/ioc 标志、type、size、sptr/dptr/shadow/status/iptr/kptr/priv/seq 等字段。
// 名称：print_trb
// 地址：0xc05f3ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * print_trb(char *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = sprintf(param_1,"trb ========== %p\n",param_2);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1," c:0x%x\n",param_2[7]);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"cc:0x%x\n",(byte)param_2[1] & 1);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"tc:0x%x\n",((byte)param_2[1] & 3) >> 1);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"ioc:0x%x\n",((byte)param_2[1] & 7) >> 2);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"type:0x%x\n",(uint)(byte)((byte)param_2[1] >> 4));
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"size:0x%x\n",(uint)*(ushort *)((int)param_2 + 6));
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"sptr:0x%0x\n",param_2[2]);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"dptr:0x%0x\n",param_2[3]);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"mode:0x%x\n",param_2[4]);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"iptr:0x%x\n",param_2[5]);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"kptr:0x%x\n",param_2[6]);
  param_1 = param_1 + iVar1;
  iVar1 = sprintf(param_1,"priv:0x%x\n",*param_2 & 0xfffffffc);
  iVar2 = sprintf(param_1 + iVar1,"seq:%d\n",*param_2 & 3);
  return param_1 + iVar1 + iVar2;
}
