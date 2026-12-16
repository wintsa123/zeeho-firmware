// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db25b0、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d1b5be，使用字符串 "[%s], force stop playback "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db9cbc
// 地址：0x2db9cbc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db9cbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_24;

  local_24 = 0;
  iVar1 = FUN_ram_02db25b0(param_1,&local_24);
  if (iVar1 == 0) {
    local_24 = 0x8000;
    iVar1 = FUN_ram_02d1b476();
  }
  pcVar5 = *(code **)(*(int *)(param_1 + 0x5bc) + 4);
  uVar2 = (*pcVar5)(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),param_1,iVar1,
                    local_24,pcVar5);
  if (*(char *)(param_1 + 0x210) == '\x01') {
    FUN_ram_02e6869e("[%s], force stop playback\n","PE_FILE_Preparser");
    uVar2 = 0xffffffbb;
  }
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0x20);
  *(undefined4 *)(param_1 + 0x584) = *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0x24);
  *(undefined4 *)(param_1 + 0x580) = uVar3;
  iVar4 = FUN_ram_02db25b0(param_1,&local_24);
  if (iVar1 != iVar4) {
    FUN_ram_02d1b5be(iVar1);
  }
  return uVar2;
}
