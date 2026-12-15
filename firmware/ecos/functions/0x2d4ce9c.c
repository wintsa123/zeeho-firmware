// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5591c、FUN_ram_02e6869e、FUN_ram_02db4f0e，使用字符串 "AudioStr No:[%d] AudioCodingMd:[%x] DecodeStr…"，根据条件分支处理。
// 名称：FUN_ram_02d4ce9c
// 地址：0x2d4ce9c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4ce9c(void)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;
  ushort local_28;
  short local_26;
  int local_24;

  iVar7 = **(int **)(unaff_gp + -0x25c8);
  local_24 = 0;
  local_28 = 0;
  pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x48);
  (*pcVar3)(&local_24,&local_26,pcVar3);
  if (local_24 != 0) {
    if (*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54) == '\x04') {
      FUN_ram_02d5591c(&local_28);
    }
    else {
      local_28 = 0;
      if (local_26 != 1) {
        local_28 = 8;
      }
    }
    uVar2 = (uint)local_28;
    if (uVar2 < 8) {
      bVar6 = *(byte *)(local_24 + uVar2 * 8 + 1);
      uVar8 = (uint)(*(byte *)(local_24 + uVar2 * 8) >> 5);
      bVar4 = bVar6 >> 4;
      uVar5 = *(ushort *)(iVar7 + uVar2 * 2 + 0xc) >> 8 & 7;
      bVar6 = bVar6 & 7;
      FUN_ram_02e6869e("AudioStr No:[%d] AudioCodingMd:[%x] DecodeStrNo:[%d] SmpRate:[%x] ChannelNo:[%x]\n"
                       ,uVar2,uVar8,uVar5,bVar4,bVar6);
      uVar1 = *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c);
    }
    else {
      FUN_ram_02e6869e("AudioSelection: No Available AST:%x\n");
      uVar5 = 0;
      uVar8 = 0xffffffff;
      bVar4 = 0;
      uVar1 = *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c);
      bVar6 = 0;
    }
    FUN_ram_02db4f0e(uVar1,uVar8,uVar5,bVar4,bVar6);
  }
  return;
}
