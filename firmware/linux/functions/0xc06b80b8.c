// 功能：更新单个IPv6扩展选项缓冲：按新长度与传入选项用memcpy构造内容，旧缓冲由调用方负责释放。
// 名称：ipv6_renew_option
// 地址：0xc06b80b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_renew_option(int param_1,int *param_2,void *param_3,void *param_4,int param_5,int *param_6
                      )

{
  int iVar1;

  if (param_1 != param_5) {
    param_4 = param_3;
  }
  if (param_4 != (void *)0x0) {
    mmiocpy((void *)*param_6,param_4,(*(byte *)((int)param_4 + 1) + 1) * 8);
    iVar1 = *param_6;
    *param_2 = iVar1;
    *param_6 = iVar1 + (uint)*(byte *)(iVar1 + 1) * 8 + 8;
  }
  return;
}
