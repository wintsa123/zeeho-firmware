// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5c1b4、FUN_ram_02e6869e、FUN_ram_02e5cf44，使用字符串 "init"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4a030
// 地址：0x2e4a030
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4a030(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int unaff_gp;
  char *local_40 [4];

  local_40[0] = "init";
  local_40[1] = "stop";
  local_40[2] = "play";
  local_40[3] = "pause";
  if (param_1 == 1) {
    pcVar4 = FUN_ram_02e5c9a4;
  }
  else if (param_1 == 2) {
    pcVar4 = FUN_ram_02e5ca60;
  }
  else {
    if (param_1 != 3) {
      return 0xffffffff;
    }
    pcVar4 = FUN_ram_02e5cc40;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = FUN_ram_02e5e340(7);
  iVar2 = FUN_ram_02e5e340(8);
  if ((iVar2 - 1U & 0xffff) < 2) {
    if ((iVar1 == iVar2) && (iVar3 = FUN_ram_02e5c1b4(7), iVar3 == 2)) {
      if (param_1 != 2) {
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_RearAudio_State");
        FUN_ram_02e6869e("can not %s media%d \n",local_40[param_1],iVar1);
        goto LAB_ram_02e4a154;
      }
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_RearAudio_State");
      FUN_ram_02e6869e("%s media%d \n",local_40[2],iVar1);
    }
    else {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_RearAudio_State");
      FUN_ram_02e6869e("%s media%d \n",local_40[param_1],iVar2);
      iVar1 = iVar2;
    }
    (*pcVar4)(iVar1);
  }
  else if (iVar2 == 6) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_RearAudio_State");
    FUN_ram_02e6869e("Rear audio not support AUDIO_SOURCE_HF \n");
  }
LAB_ram_02e4a154:
  FUN_ram_02e5cf44(0,8,param_1 & 0xffff,0);
  FUN_ram_02e5c224(8,param_1 & 0xff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_RearAudio_State");
  FUN_ram_02e6869e("%s done\n",local_40[param_1]);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
