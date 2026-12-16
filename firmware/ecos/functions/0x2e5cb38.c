// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5d838、FUN_ram_02e6869e、FUN_ram_02e5c1b4、FUN_ram_02e5c9a4、FUN_ram_02e5bdf4，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e5cb70，按多分支选择处理路径。
// 名称：FUN_ram_02e5cb38
// 地址：0x2e5cb38
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e5cb38(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  switch(param_1) {
  case 1:
    puVar2 = (ushort *)FUN_ram_02e5d838(0x10);
    uVar4 = 1;
    goto LAB_ram_02e5cb70;
  case 2:
    puVar2 = (ushort *)FUN_ram_02e5d838(0x11);
    uVar4 = 2;
LAB_ram_02e5cb70:
    uVar5 = uVar4;
    break;
  case 3:
    puVar2 = (ushort *)FUN_ram_02e5d838(0x14);
    uVar4 = 3;
    uVar5 = 5;
    break;
  case 4:
    puVar2 = (ushort *)FUN_ram_02e5d838(0x12);
    uVar4 = 4;
    uVar5 = 3;
    break;
  case 5:
    puVar2 = (ushort *)FUN_ram_02e5d838(0x13);
    uVar4 = 5;
    uVar5 = 4;
    break;
  case 6:
    puVar2 = (ushort *)FUN_ram_02e5d838(0x15);
    uVar4 = 6;
    uVar5 = 5;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_InitCodec");
    FUN_ram_02e6869e("wrong media id:%d\n",param_1);
    return true;
  }
  uVar1 = *puVar2 << 8 | *puVar2 >> 8;
  iVar3 = FUN_ram_02e5c1b4(uVar4);
  if (iVar3 == 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_InitCodec");
    FUN_ram_02e6869e("task not initialized\n");
  }
  else {
    iVar3 = FUN_ram_02e5c9a4(param_1);
    if (iVar3 == 0) {
      if ((param_1 != 3) && (param_1 != 6)) {
        FUN_ram_02e5bdf4(uVar1,uVar5);
        FUN_ram_02e5bf60(uVar1,uVar5);
      }
      iVar3 = FUN_ram_02e5ca60(param_1);
      return iVar3 != 0;
    }
  }
  return true;
}
