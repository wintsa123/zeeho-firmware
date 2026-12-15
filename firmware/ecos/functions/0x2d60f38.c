// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c0e8、FUN_ram_02d637fa、FUN_ram_02e6869e、FUN_ram_02d63ca6、FUN_ram_02d10b50，使用字符串 "VIDEO_RM/VIDEO_RM.IFO"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d60f38
// 地址：0x2d60f38
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60f38(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_34;
  undefined1 auStack_30 [32];

  if (param_2 == 0) {
    pcVar2 = "VIDEO_RM/VIDEO_RM.IFO";
  }
  else {
    pcVar2 = "VIDEO_RM/VIDEO_RM.BUP";
  }
  FUN_ram_02e6c0e8(auStack_30,pcVar2);
  iVar1 = FUN_ram_02d637fa(auStack_30,&local_34);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[+VR] Open %s Failed\n",auStack_30);
  }
  else {
    iVar1 = FUN_ram_02d63ca6(local_34,0x8000,param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d10b50(param_1,"DVDVRMANAGER");
      if (iVar1 == 0) {
        FUN_ram_02d639d4(local_34);
        return 0;
      }
      FUN_ram_02e6869e("[+VR] ID Does Not Match\n");
    }
    FUN_ram_02d639d4(local_34);
  }
  return 0xffffffff;
}
