// 功能：按 OOB 布局写字节：调用 mtd_ooblayout_find_region 定位区域，逐区域用 mmiocpy 把数据拷入 OOB 缓冲，直到写完请求长度。
// 名称：mtd_ooblayout_get_bytes
// 地址：0xc05a8598
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_ooblayout_get_bytes
              (undefined4 param_1,void *param_2,int param_3,undefined4 param_4,uint param_5,
              code *param_6)

{
  int iVar1;
  uint __n;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;

  iStack_28 = 0;
  uStack_24 = 0;
  iStack_2c = 0;
  iVar1 = mtd_ooblayout_find_region(param_1,param_4,&iStack_2c,&iStack_28,param_6);
  while( true ) {
    if (iVar1 != 0) {
      return iVar1;
    }
    __n = uStack_24;
    if (param_5 <= uStack_24) {
      __n = param_5;
    }
    mmiocpy(param_2,(void *)(iStack_28 + param_3),__n);
    param_5 = param_5 - __n;
    if (param_5 == 0) break;
    iStack_2c = iStack_2c + 1;
    iVar1 = (*param_6)(param_1,iStack_2c,&iStack_28);
    param_2 = (void *)((int)param_2 + __n);
  }
  return 0;
}
