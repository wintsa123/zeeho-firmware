// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e44e9e、FUN_ram_02d12bec、FUN_ram_02d12b30、FUN_ram_02d11f94、FUN_ram_02d12428，使用字符串 "[fn_name]:[%s], [line]: %d, get display info …"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d605b0
// 地址：0x2d605b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d605b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_48 [4];
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 auStack_3c [4];
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;

  iVar1 = FUN_ram_02e44e9e(0,auStack_48,auStack_3c);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02d12bec(local_34);
    uVar3 = FUN_ram_02d12b30(local_40);
    uVar2 = FUN_ram_02d11f94(uVar2,uVar3);
    uVar3 = FUN_ram_02d12bec(local_32);
    uVar4 = FUN_ram_02d12b30(local_3e);
    uVar3 = FUN_ram_02d11f94(uVar3,uVar4);
    uVar4 = FUN_ram_02d12b30(param_1);
    uVar5 = FUN_ram_02d12b30(local_38);
    uVar6 = FUN_ram_02d12b30(local_44);
    uVar6 = FUN_ram_02d12428(uVar6,uVar2);
    uVar5 = FUN_ram_02d12700(uVar5,uVar6);
    uVar4 = FUN_ram_02d12700(uVar4,uVar5);
    uVar5 = FUN_ram_02d12b30(param_2);
    uVar6 = FUN_ram_02d12b30(local_36);
    uVar7 = FUN_ram_02d12b30(local_42);
    uVar7 = FUN_ram_02d12428(uVar7,uVar3);
    uVar6 = FUN_ram_02d12700(uVar6,uVar7);
    uVar5 = FUN_ram_02d12700(uVar5,uVar6);
    FUN_ram_02d12a8c(uVar4);
    uVar4 = FUN_ram_02d12b30();
    uVar2 = FUN_ram_02d11f94(uVar4,uVar2);
    FUN_ram_02d12a8c(uVar5);
    uVar4 = FUN_ram_02d12b30();
    uVar3 = FUN_ram_02d11f94(uVar4,uVar3);
    uVar2 = FUN_ram_02d12a8c(uVar2);
    uVar3 = FUN_ram_02d12a8c(uVar3);
    uVar2 = FUN_ram_02da1642(uVar2,uVar3);
    uVar2 = FUN_ram_02d60818(0x25,uVar2,0);
    return uVar2;
  }
  FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, get display info fail\n","DVD_IF_SetTouchCoordinate"
                   ,0x20b);
  return 0xfffffffc;
}
