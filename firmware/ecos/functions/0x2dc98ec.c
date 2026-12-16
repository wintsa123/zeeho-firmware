// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d250c4、FS_OPERATE_READ_FAIL、FUN_ram_02d19e3c、FUN_ram_02d10ba6，使用字符串 "[FS ERR]FS_OPERATE_READ_FAIL (TempBufPtr = NU…"，并访问全局量 LAB_ram_02dc997c，根据条件分支处理。
// 名称：FUN_ram_02dc98ec
// 地址：0x2dc98ec
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc98ec(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;

  FUN_ram_02d10b6c(auStack_38,0,0x18);
  local_34 = 3;
  iVar1 = -4;
  iVar4 = 0;
  local_30 = param_1;
  while( true ) {
    while( true ) {
      if (param_3 < 1) {
        if (iVar1 == 0) {
          iVar1 = iVar4;
        }
        return iVar1;
      }
      if (param_3 < 0x10001) {
        iVar1 = 0;
        local_28 = param_3;
      }
      else {
        local_28 = 0x10000;
        iVar1 = param_3 + -0x10000;
      }
      iVar2 = FUN_ram_02d250c4(4,auStack_38,0x18,0);
      param_3 = iVar1;
      if (-1 < iVar2) break;
      iVar1 = -4;
    }
    if (local_24 < 0) break;
    if (local_2c == 0) {
      pcVar3 = "[FS ERR]FS_OPERATE_READ_FAIL (TempBufPtr = NULL)\n";
      goto LAB_ram_02dc997c;
    }
    iVar1 = FUN_ram_02d19e3c();
    if (iVar1 == 0) {
      pcVar3 = "[FS ERR]FS_OPERATE_READ_FAIL (tpbufptr = NULL)\n";
      goto LAB_ram_02dc997c;
    }
    FUN_ram_02d10ba6(param_2 + iVar4,iVar1,local_24);
    iVar4 = iVar4 + local_24;
    iVar1 = 0;
  }
  pcVar3 = "[FS ERR]FS_Read ERR\n";
LAB_ram_02dc997c:
  FUN_ram_02e6869e(pcVar3);
  return -2;
}
