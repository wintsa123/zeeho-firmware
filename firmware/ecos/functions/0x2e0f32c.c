// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0f2de、FUN_ram_02e0f308、FUN_ram_02e6869e，使用字符串 "[DSF parser]ID = 0x%x "，并访问全局量 LAB_ram_02e0f588，根据条件分支处理。
// 名称：FUN_ram_02e0f32c
// 地址：0x2e0f32c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f32c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  FUN_ram_02e0f2de(*param_2);
  uVar3 = FUN_ram_02e0f308(*param_2);
  FUN_ram_02e6869e("[DSF parser]ID = 0x%x\n",uVar3);
  FUN_ram_02e6869e("[DSF parser]Size = %lld\n",*(undefined1 *)((int)param_2 + 0xb),param_2[1],
                   param_2[2]);
  FUN_ram_02e6869e("[DSF parser]format_ver = %d\n",param_2[3]);
  FUN_ram_02e6869e("[DSF parser]AudioFormat = 0x%x\n",param_2[4]);
  FUN_ram_02e6869e("[DSF parser]Channelstype = 0x%x\n",param_2[5]);
  FUN_ram_02e6869e("[DSF parser]ChannelNum = %d\n",param_2[6]);
  FUN_ram_02e6869e("[DSF parser]SampleRate = %d\n",param_2[7]);
  FUN_ram_02e6869e("[DSF parser]BitsPerSample = %d\n",param_2[8]);
  FUN_ram_02e6869e("[DSF parser]sample_cout = %lld\n",*(undefined1 *)((int)param_2 + 0x2b),
                   param_2[9],param_2[10]);
  FUN_ram_02e6869e("[DSF parser]blocksizeperchannel = %d\n",param_2[0xb]);
  FUN_ram_02e6869e("[DSF parser]reserved = %d\n",*(undefined2 *)(param_2 + 0xc));
  uVar1 = param_2[7];
  if (uVar1 == 0x562200) {
    uVar3 = 7;
  }
  else if (uVar1 < 0x562201) {
    if (uVar1 != 0x2b1100) {
LAB_ram_02e0f588:
      *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
      FUN_ram_02e6869e("[DSF parser]unknown sample frequency [%u]\n");
      goto LAB_ram_02e0f59a;
    }
    uVar3 = 6;
  }
  else if (uVar1 == 0xac4400) {
    uVar3 = 8;
  }
  else {
    if (uVar1 != 0x1588800) goto LAB_ram_02e0f588;
    uVar3 = 9;
  }
  *(undefined4 *)(param_1 + 0x114) = uVar3;
LAB_ram_02e0f59a:
  if (param_2[8] == 1) {
    *(undefined4 *)(param_1 + 0x110) = 0;
    pcVar4 = "[DSF parser]CodecType = CODEC_DSD_LSB\n";
  }
  else if (param_2[8] == 8) {
    *(undefined4 *)(param_1 + 0x110) = 1;
    pcVar4 = "[DSF parser]CodecType = CODEC_DSD_MSB\n";
  }
  else {
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
    pcVar4 = "[DSF parser]unknown most significant bit.\n";
  }
  FUN_ram_02e6869e(pcVar4);
  *(undefined1 *)(param_1 + 0x13e) = *(undefined1 *)(param_2 + 4);
  iVar2 = param_2[6];
  *(int *)(param_1 + 0x10c) = iVar2;
  *(uint *)(param_1 + 0x15c) = (uint)(param_2[7] * iVar2) >> 3;
  *(undefined4 *)(param_1 + 0x118) = param_2[8];
  *(undefined4 *)(param_1 + 0x108) = param_2[5];
  *(int *)(param_1 + 0x120) = iVar2 * param_2[0xb];
  FUN_ram_02e6869e("[DSF parser]dsf_byte_rate = %d\n");
  return 0;
}
