// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f19ce4、FUN_00f14f20、FUN_00f14b4c，使用字符串 "Configuration: %d "，并访问全局量 DAT_00f61c7c，根据条件分支处理。
// 名称：FUN_00f14f64
// 地址：0xf14f64
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f14f64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  byte bVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;

  FUN_00f19ce4("   Configuration: %d\n",*(undefined1 *)(param_1 + 0x157),param_3,param_4,param_1,
               param_2);
  pcVar1 = "Self Powered ";
  if ((*(byte *)(param_1 + 0x159) & 0x40) == 0) {
    pcVar1 = "Bus Powered ";
  }
  pcVar4 = "Remote Wakeup ";
  if ((*(byte *)(param_1 + 0x159) & 0x20) == 0) {
    pcVar4 = "";
  }
  FUN_00f19ce4("   - Interfaces: %d %s%s%dmA\n",*(undefined1 *)(param_1 + 0x156),pcVar1,pcVar4,
               (uint)*(byte *)(param_1 + 0x15a) << 1,param_2);
  if (*(char *)(param_1 + 0x158) != '\0') {
    FUN_00f19ce4("   - ");
    FUN_00f14f20(param_1,*(undefined1 *)(param_1 + 0x158));
    FUN_00f19ce4(&DAT_00f61c7c);
  }
  puVar5 = (undefined2 *)(param_1 + 0x16c);
  for (iVar7 = 0; iVar7 < (int)(uint)*(byte *)(param_1 + 0x15b); iVar7 = iVar7 + 1) {
    FUN_00f19ce4("     Interface: %d\n",*(undefined1 *)(puVar5 + -7));
    FUN_00f19ce4("     - Alternate Setting %d, Endpoints: %d\n",*(undefined1 *)((int)puVar5 + -0xd),
                 *(undefined1 *)(puVar5 + -6));
    FUN_00f19ce4("     - Class ");
    FUN_00f14b4c(*(undefined1 *)((int)puVar5 + -0xb),*(undefined1 *)(puVar5 + -5),
                 *(undefined1 *)((int)puVar5 + -9));
    FUN_00f19ce4(&DAT_00f61c7c);
    if (*(char *)(puVar5 + -4) != '\0') {
      FUN_00f19ce4(&DAT_00f64de0);
      FUN_00f14f20(param_1,*(undefined1 *)(puVar5 + -4));
      FUN_00f19ce4(&DAT_00f61c7c);
    }
    puVar6 = puVar5;
    for (iVar8 = 0; iVar8 < (int)(uint)*(byte *)((int)puVar5 + -7); iVar8 = iVar8 + 1) {
      if ((*(byte *)(puVar6 + -1) & 0x80) == 0) {
        puVar2 = &DAT_00f64d5a;
      }
      else {
        puVar2 = &DAT_00f64d57;
      }
      FUN_00f19ce4("     - Endpoint %d %s ",*(byte *)(puVar6 + -1) & 0xf,puVar2);
      bVar3 = *(byte *)((int)puVar6 + -1) & 3;
      if (bVar3 == 2) {
        pcVar1 = "Bulk";
      }
      else if (bVar3 == 3) {
        pcVar1 = "Interrupt";
      }
      else if (bVar3 == 1) {
        pcVar1 = "Isochronous";
      }
      else {
        pcVar1 = "Control";
      }
      FUN_00f19ce4(pcVar1);
      FUN_00f19ce4(" MaxPacket %d",*puVar6);
      if ((*(byte *)((int)puVar6 + -1) & 3) == 3) {
        FUN_00f19ce4(" Interval %dms",*(undefined1 *)(puVar6 + 1));
      }
      FUN_00f19ce4(&DAT_00f61c7c);
      puVar6 = (undefined2 *)((int)puVar6 + 9);
    }
    puVar5 = puVar5 + 0x7e;
  }
  FUN_00f19ce4(&DAT_00f61c7c);
  return;
}
