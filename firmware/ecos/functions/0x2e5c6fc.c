// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5cf44、FUN_ram_02e5c224，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5c6fc
// 地址：0x2e5c6fc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c6fc(void)

{
  uint uVar1;

  uVar1 = _DAT_ram_9c0018b0 & 0xf;
  if (uVar1 != 3) {
    if (uVar1 != 2) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_SetSystemRun",0x47f);
      FUN_ram_02e6869e("nowState not allowed:%d\n",uVar1);
      return 0xe;
    }
    FUN_ram_02e5cf44(0,0,3,0);
    FUN_ram_02e5c224(0,3);
  }
  return 0;
}
