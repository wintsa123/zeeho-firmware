// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5594e、FUN_ram_02d55982、FUN_ram_02e6869e、FUN_ram_02d4da32、FUN_ram_02db4f6c，使用字符串 "SubPic: No Available SubPic: [%d], Display En…"，根据条件分支处理。
// 名称：FUN_ram_02d4db66
// 地址：0x2d4db66
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4db66(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int unaff_gp;
  short local_26;
  ushort local_24;
  undefined2 local_22;
  int local_20;
  undefined4 local_1c;

  iVar4 = **(int **)(unaff_gp + -0x25c8);
  local_22 = 1;
  local_20 = 0;
  local_1c = 0;
  local_24 = 0;
  pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x4c);
  (*pcVar3)(&local_20,&local_26,pcVar3);
  if (local_20 != 0) {
    if (*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54) == '\x04') {
      FUN_ram_02d5594e(&local_24);
      FUN_ram_02d55982(&local_22);
    }
    else {
      local_24 = 0;
      if (local_26 != 1) {
        local_24 = 0x20;
      }
    }
    if ((local_26 == 0) || (0x1f < local_24)) {
      FUN_ram_02e6869e("SubPic: No Available SubPic: [%d], Display Enable: [%d]\n",local_24,local_22
                      );
      uVar1 = 0xffffffff;
      uVar2 = *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c);
    }
    else {
      uVar1 = FUN_ram_02d4da32(local_24,&local_1c);
      FUN_ram_02e6869e("SubPicStr No:[%d]/[%d]   StreamID: [%d]  Display Enable: [%d]\n",local_24,
                       local_26,uVar1,local_22);
      uVar2 = *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c);
    }
    FUN_ram_02db4f6c(uVar2,uVar1,local_1c,local_22,iVar4 + 0xa8);
  }
  return;
}
