// 功能：为 DMA 写入 kfifo 做准备：计算可用空间并用 setup_sgl 构造 scatterlist，返回可供 DMA 写入的字节数；异常分支由 software_udf 标记。
// 名称：__kfifo_dma_in_prepare_r
// 地址：0xc053c034
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__kfifo_dma_in_prepare_r(int *param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053c070);
    (*pcVar1)();
  }
  uVar3 = (1 << ((param_5 & 0x1f) << 3)) - 1;
  if (param_4 <= uVar3) {
    uVar3 = param_4;
  }
  if ((uint)((param_1[1] + param_1[2] + 1) - *param_1) < param_5 + uVar3) {
    return 0;
  }
  uVar2 = setup_sgl();
  return uVar2;
}
