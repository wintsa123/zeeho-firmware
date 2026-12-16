// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e01e62、FUN_ram_02e6869e、frames，使用字符串 "[%s] warning: total number of frames(%d) exce…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e020a8
// 地址：0x2e020a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e020a8(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = FUN_ram_02e01e62(param_1,2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar1 = CONCAT11(*(undefined1 *)(iVar4 + 0x114),*(byte *)(iVar4 + 0x115) >> 4);
    *(int *)(iVar4 + 0x138) = *(int *)(iVar4 + 0x138) + -2;
    *(ushort *)(iVar4 + 0x14a) = uVar1;
    *(code **)(iVar4 + 8) = FUN_ram_02e01eac;
    if (6 < uVar1) {
      FUN_ram_02e6869e("[%s] warning: total number of frames(%d) exceeds the maximum number of frames(%d), it may be corrupt data.\n"
                       ,"CT_RMF_DoAudioVBRHeader",uVar1,6);
      *(code **)(iVar4 + 8) = FUN_ram_02e01e28;
    }
    uVar3 = 1;
  }
  return uVar3;
}
