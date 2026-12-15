// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5fb46、FUN_ram_02e6a3fa、FUN_ram_02e5b8e4、FUN_ram_02e5b9c8，使用字符串 "AEC file not closed yet, skip open operation "，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ef1e
// 地址：0x2e4ef1e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e4ef1e(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_a4;
  byte local_9d;
  char acStack_9c [28];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [48];

  if (param_1[1] != 0) {
    FUN_ram_02e6869e("AEC file not closed yet, skip open operation\n");
    return;
  }
  local_9d = 1;
  FUN_ram_02e5fb46(auStack_80,0x1e);
  FUN_ram_02e6a3fa(auStack_60,"%s/aec_dump/aec_dump_record.bin",auStack_80);
  iVar1 = FUN_ram_02e5b8e4(auStack_60,1);
  if (iVar1 == 0) {
    pcVar2 = "Open file failed %s\n";
  }
  else {
    iVar3 = FUN_ram_02e5b9c8(iVar1,acStack_9c,0x1a);
    FUN_ram_02e5bca8(iVar1);
    if (iVar3 == 0x1a) {
      iVar1 = 0;
      iVar3 = 0;
      do {
        if (acStack_9c[iVar3] != "SUNPLUS AEC DUMP PASSWORD"[iVar3]) {
          iVar1 = iVar1 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x1a);
      if (iVar1 == 0) {
        if (param_1[1] != 0) {
          FUN_ram_02e5bca8();
          FUN_ram_02e6869e("[aec dump]close file\n");
        }
        *param_1 = 1;
        FUN_ram_02e6a3fa(auStack_60,"%s/aec_dump/aec_idx.bin",auStack_80);
        iVar1 = FUN_ram_02e5b8e4(auStack_60,1);
        if (iVar1 == 0) {
          FUN_ram_02e5bca8();
          local_a4 = FUN_ram_02e5b8e4(auStack_60,6);
          FUN_ram_02e5bb36(local_a4,&local_9d,4);
          param_1[2] = 0;
        }
        else {
          FUN_ram_02e5b9c8(iVar1,&local_9d,1);
          FUN_ram_02e5bca8(iVar1);
          param_1[2] = (uint)local_9d;
          local_9d = local_9d + 1;
          local_a4 = FUN_ram_02e5b8e4(auStack_60,2);
          FUN_ram_02e5bb36(local_a4,&local_9d,1);
        }
        FUN_ram_02e5bca8(local_a4);
        param_1[2] = param_1[2] + 1;
        FUN_ram_02e6a3fa(auStack_60,"%s/aec_dump/aec_%02d_param.log",auStack_80);
        FUN_ram_02e487a4(auStack_60);
        FUN_ram_02e6a3fa(auStack_60,"%s/aec_dump/aec_%02d.log",auStack_80,param_1[2]);
        iVar1 = FUN_ram_02e5b8e4(auStack_60,0x26);
        param_1[1] = iVar1;
        if (iVar1 != 0) {
          FUN_ram_02e6869e("open aec log file:%s\n",auStack_60);
          iVar1 = FUN_ram_02e5c528(9);
          FUN_ram_02e5c48c(9,*(undefined4 *)(iVar1 + 0xc));
          return;
        }
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Init_DumpAecData",
                         0x1b83);
        pcVar2 = "[AudioFile_Open][Err]create new file failed : %s\n";
      }
      else {
        pcVar2 = "ERROR content of %s\n";
      }
    }
    else {
      pcVar2 = "ERROR size of %s\n";
    }
  }
  FUN_ram_02e6869e(pcVar2,auStack_60);
  return;
}
