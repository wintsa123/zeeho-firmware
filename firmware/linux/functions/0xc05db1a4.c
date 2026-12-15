// 功能：向 gserial 环形发送缓冲写入数据：按环容量计算可写长度，分段 mmiocpy 拷贝并推进写指针。
// 名称：gs_buf_put
// 地址：0xc05db1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gs_buf_put(int *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint extraout_r1;
  int iVar1;
  uint __n;
  void *__dest;

  iVar1 = *param_1;
  __dest = (void *)param_1[3];
  __aeabi_uidivmod(((param_1[2] + iVar1) - (int)__dest) + -1,iVar1,param_3,param_4,param_4);
  if (extraout_r1 <= param_3) {
    param_3 = extraout_r1;
  }
  if (param_3 != 0) {
    __n = (iVar1 + param_1[1]) - (int)__dest;
    if (param_3 <= __n) {
      mmiocpy(__dest,param_2,param_3);
      if (param_3 < __n) {
        iVar1 = param_1[3] + param_3;
      }
      else {
        iVar1 = param_1[1];
      }
      param_1[3] = iVar1;
      return param_3;
    }
    mmiocpy(__dest,param_2,__n);
    mmiocpy((void *)param_1[1],(void *)((int)param_2 + __n),param_3 - __n);
    param_1[3] = param_1[1] + (param_3 - __n);
  }
  return param_3;
}
