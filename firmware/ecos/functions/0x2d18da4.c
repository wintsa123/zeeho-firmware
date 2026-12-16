// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02d16bb0、FUN_ram_02e264e0、FUN_ram_02e6869e，使用字符串 "pulllow=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d18da4
// 地址：0x2d18da4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18da4(int param_1)

{
  int iVar1;
  char local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;

  iVar1 = FUN_ram_02e34840();
  local_24 = 0;
  FUN_ram_02d16bb0(param_1 + 7,&local_24);
  (**(code **)(iVar1 + 0x118))(&local_27,*(code **)(iVar1 + 0x118));
  (**(code **)(iVar1 + 0x120))(&local_25,*(code **)(iVar1 + 0x120));
  (**(code **)(iVar1 + 0x1fc))(&local_26,*(code **)(iVar1 + 0x1fc));
  if (local_27 == '\x05') {
    local_25 = 0;
  }
  FUN_ram_02e264e0(local_24 & 0xff,local_27,local_26,local_25,0);
  FUN_ram_02e6869e("pulllow=%d\n",local_24);
  return 0;
}
