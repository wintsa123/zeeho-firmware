// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5d334
// 地址：0x2e5d334
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5d334(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  if ((int)_DAT_ram_9c0018f8 < 0) {
    _DAT_ram_9c0018fc = param_4;
    _DAT_ram_9c0018f8 = param_3 | param_2 << 0x10 | param_1 << 0x18;
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_cmd.c","DSP_SendTrapeCmd",0x141);
  FUN_ram_02e6869e("wait previous command done!\n");
  return 0x10;
}
