// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "dither mode is %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d18e18
// 地址：0x2d18e18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18e18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  iVar1 = FUN_ram_02e34840();
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = FUN_ram_02d16bb0(param_1 + 4,&local_34);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_30);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_2c);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_28);
  FUN_ram_02d16bb0(uVar2,&local_24);
  FUN_ram_02e6869e("dither mode is %d\n",local_34);
  if (local_34 - 1 < 2) {
    (**(code **)(iVar1 + 0x418))(0,*(code **)(iVar1 + 0x418));
    pcVar4 = *(code **)(iVar1 + 0x260);
    uVar3 = local_34 & 0xff;
  }
  else if (local_34 - 3 < 2) {
    (**(code **)(iVar1 + 0x260))(0);
    (**(code **)(iVar1 + 0x3f8))(local_24 & 3,*(code **)(iVar1 + 0x3f8));
    (**(code **)(iVar1 + 0x400))(local_28 & 1,*(code **)(iVar1 + 0x400));
    (**(code **)(iVar1 + 0x408))(local_2c & 1,*(code **)(iVar1 + 0x408));
    (**(code **)(iVar1 + 0x410))(local_30 & 1,*(code **)(iVar1 + 0x410));
    (**(code **)(iVar1 + 0x430))(1,*(code **)(iVar1 + 0x430));
    (**(code **)(iVar1 + 0x428))(local_34 - 3 & 0xff,*(code **)(iVar1 + 0x428));
    pcVar4 = *(code **)(iVar1 + 0x418);
    uVar3 = 1;
  }
  else {
    (**(code **)(iVar1 + 0x260))(0);
    pcVar4 = *(code **)(iVar1 + 0x418);
    uVar3 = 0;
  }
  (*pcVar4)(uVar3,pcVar4);
  return 0;
}
