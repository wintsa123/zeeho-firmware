// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9803a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d983b2
// 地址：0x2d983b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d983b2(int param_1)

{
  code *pcVar1;
  int iVar2;
  int local_1c;

  iVar2 = *(int *)(param_1 + 0x10);
  local_1c = 0xff;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0x2d344);
  FUN_ram_02d9803a(param_1,iVar2,&local_1c);
  if (local_1c == 0xff) {
    pcVar1 = FUN_ram_02d983f4;
  }
  else {
    if (local_1c != 1) {
      return 1;
    }
    pcVar1 = *(code **)(iVar2 + 0x2d344);
  }
  *(code **)(iVar2 + 8) = pcVar1;
  return 1;
}
