// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e618b2、FUN_ram_02e6869e，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5fdf4
// 地址：0x2e5fdf4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fdf4(undefined4 param_1)

{
  undefined2 *puVar1;
  char *pcVar2;

  puVar1 = (undefined2 *)FUN_ram_02e618b2();
  if (puVar1 == (undefined2 *)0x0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_code.c","DSP_DumpDspCodeInfo",0xdb);
    pcVar2 = "codeID:0x%x not exist\n";
  }
  else {
    FUN_ram_02e6869e("\nDSP_DumpDspCodeInfo::header          :%08x\n",*puVar1);
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::Attribute       :0x%08x\n",puVar1[1]);
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dwCodeID        :0x%08x\n",*(undefined4 *)(puVar1 + 2));
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dwCodeSize      :%8d  bytes\n",
                     *(undefined4 *)(puVar1 + 4));
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dwRomtableSize  :%8d  bytes\n",
                     *(undefined4 *)(puVar1 + 6));
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::bsbufMinSize    :%8d  kbytes\n",puVar1[8]);
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dramMinSize     :%8d  kbytes\n",puVar1[9]);
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dwCodeChksum:   :0x%08x\n",*(undefined4 *)(puVar1 + 10));
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dwRomtableChksum:0x%08x\n",*(undefined4 *)(puVar1 + 0xc))
    ;
    FUN_ram_02e6869e("DSP_DumpDspCodeInfo::dwCodeKey       :0x%08x\n",*(undefined4 *)(puVar1 + 0xe))
    ;
    pcVar2 = "DSP_DumpDspCodeInfo::dwSecureKey     :0x%08x\n";
    param_1 = *(undefined4 *)(puVar1 + 0x12);
  }
  FUN_ram_02e6869e(pcVar2,param_1);
  return;
}
