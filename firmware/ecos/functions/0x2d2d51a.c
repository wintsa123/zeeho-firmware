// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d307ec、FUN_ram_02e6a5da，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e85c2c，根据条件分支处理。
// 名称：FUN_ram_02d2d51a
// 地址：0x2d2d51a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2d51a(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(unaff_gp + -0x2928);
  if (*(int *)(iVar3 + 0x30) == 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_OPUS_ENCODE");
    pcVar1 = "opus encoder is null";
  }
  else if (*(int *)(iVar3 + 0x20) == 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_OPUS_ENCODE");
    pcVar1 = "opus buffer is null";
  }
  else {
    if (param_1 != 0) {
      uVar2 = FUN_ram_02d307ec(*(int *)(iVar3 + 0x30),param_1,
                               (uint)(*(int *)(iVar3 + 0x14) * 0x14) / 1000,*(int *)(iVar3 + 0x20),
                               param_2);
      return uVar2;
    }
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_OPUS_ENCODE");
    pcVar1 = "pcm buffer is null";
  }
  FUN_ram_02e6a5da(pcVar1);
  return 0xffffffff;
}
