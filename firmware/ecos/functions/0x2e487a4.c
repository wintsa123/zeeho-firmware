// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5b8e4、FUN_ram_02e6869e、FUN_ram_02e6a0cc、FUN_ram_02e5bca8、FUN_ram_02e5e6da，使用字符串 "40 dB"，并访问全局量 DAT_ram_02eb620c，根据条件分支处理。
// 名称：FUN_ram_02e487a4
// 地址：0x2e487a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e487a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *local_40 [4];
  char *pcStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;

  local_40[0] = "40 dB";
  local_40[1] = "30 dB";
  local_40[2] = "27.5 dB";
  local_40[3] = "21 dB";
  pcStack_30 = "12 dB";
  puStack_2c = &DAT_ram_02eb620c;
  puStack_28 = &DAT_ram_02eb6214;
  puStack_24 = &DAT_ram_02eb621c;
  iVar1 = FUN_ram_02e5b8e4(param_1,0x26);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","aec_dump_param",0x1af4);
    FUN_ram_02e6869e("[AudioFile_Open][Err]create new file failed : %s\n",param_1);
    return;
  }
  FUN_ram_02e6869e("open aec param file:%s\n",param_1);
  iVar2 = FUN_ram_02e6a0cc(2000);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","aec_dump_param",0x1afc);
    FUN_ram_02e6869e("[aec_dump_param][Err]Allocate memory Fail!\n");
    FUN_ram_02e5bca8(iVar1);
    return;
  }
  FUN_ram_02e5e6da();
  uVar3 = FUN_ram_02e6c108(iVar2);
  FUN_ram_02e6869e("AudioFile_Write , write length(%lu)\n",uVar3);
  iVar4 = FUN_ram_02e5bb36(iVar1,iVar2,uVar3);
  if (iVar4 < 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","aec_dump_param",0x1b07);
    FUN_ram_02e6869e("AudioFile_Write Fail, write length(%lu)\n",uVar3);
  }
  FUN_ram_02e5e704(iVar2);
  uVar3 = FUN_ram_02e6c108(iVar2);
  FUN_ram_02e6869e("AudioFile_Write , write length(%lu)\n",uVar3);
  iVar4 = FUN_ram_02e5bb36(iVar1,iVar2,uVar3);
  if (iVar4 < 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","aec_dump_param",0x1b0e);
    FUN_ram_02e6869e("AudioFile_Write Fail, write length(%lu)\n",uVar3);
  }
  FUN_ram_02e5e72e(iVar2);
  uVar3 = FUN_ram_02e6c108(iVar2);
  FUN_ram_02e6869e("AudioFile_Write , write length(%lu)\n",uVar3);
  iVar4 = FUN_ram_02e5bb36(iVar1,iVar2,uVar3);
  if (iVar4 < 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","aec_dump_param",0x1b16);
    FUN_ram_02e6869e("AudioFile_Write Fail, write length(%lu)\n",uVar3);
  }
  uVar5 = FUN_ram_02ddc48e(0x3e,0x16);
  FUN_ram_02e6a3fa(iVar2,"\nMic OP gain  : L( %s),  R( %s)  [lreg(62,22)=0x%X]\n",
                   local_40[uVar5 >> 0x15 & 7],local_40[uVar5 >> 0x18 & 7],uVar5);
  uVar6 = FUN_ram_02ddc48e(0x3c,6);
  iVar4 = FUN_ram_02e6c108(iVar2);
  FUN_ram_02e6a3fa(iVar4 + iVar2,"Mic PGA gain : L( %d dB),  R ( %d dB)  [lreg(60, 6)=0x%X]\n",
                   6 - (uVar6 & 0x1f),6 - (uVar5 & 0x1f),uVar6);
  uVar3 = FUN_ram_02e6c108(iVar2);
  iVar4 = FUN_ram_02e5bb36(iVar1,iVar2,uVar3);
  if (iVar4 < 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","aec_dump_param",0x1b24);
    FUN_ram_02e6869e("AudioFile_Write Fail, write length(%lu)\n",uVar3);
  }
  FUN_ram_02e5bca8(iVar1);
  FUN_ram_02e6a23e(iVar2);
  return;
}
