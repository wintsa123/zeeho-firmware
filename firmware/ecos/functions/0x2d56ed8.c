// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d56b40、FUN_ram_02d56c3e、FUN_ram_02d56d54、FUN_ram_02e6869e，使用字符串 "[CP] Unknown command ID: %02x. "，并访问全局量 LAB_ram_02d56fae，按多分支选择处理路径。
// 名称：FUN_ram_02d56ed8
// 地址：0x2d56ed8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56ed8(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 local_20;

  iVar3 = param_1 + param_2 * 8;
  bVar1 = *(byte *)(param_1 + param_2 * 8);
  local_2c = (uint)*(byte *)(iVar3 + 3) | (uint)bVar1 << 0x18 | (uint)*(byte *)(iVar3 + 1) << 0x10 |
             (uint)*(byte *)(iVar3 + 2) << 8;
  uVar4 = (uint)(bVar1 >> 5);
  local_28 = (uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18 |
             (uint)*(byte *)(iVar3 + 7) | (uint)*(byte *)(iVar3 + 6) << 8;
  FUN_ram_02d10b6c(&local_24,0,0xc);
  if (uVar4 < 2) {
    FUN_ram_02d56b40(&local_2c,uVar4,param_3,&local_24);
  }
  else if (uVar4 - 2 < 2) {
    FUN_ram_02d56c3e(&local_2c,uVar4,param_3,&local_24);
  }
  else {
    if (uVar4 == 7) {
      pcVar2 = "[CP] Unknown command ID: %02x.\n";
      local_24 = 7;
      goto LAB_ram_02d56fae;
    }
    FUN_ram_02d56d54(&local_2c,uVar4,param_3,&local_24);
  }
  uVar4 = local_24;
  FUN_ram_02e6869e("[CP] Message.dMessage : 0x%x\n",local_24);
  uVar5 = uVar4 & 0xf0000;
  if ((uVar5 == 0x30000) || ((uVar4 & 0xe0000) == 0)) {
    pcVar2 = "[CP] Wrong group 0x%x\n";
    local_24 = uVar5;
  }
  else {
    if (uVar5 == 0x20000) {
      if (local_24 == 0x20004) {
        pcVar2 = "[CP] Link PGCN Should be blocked\n";
        goto LAB_ram_02d5702e;
      }
      if (local_24 != 0x20001) {
LAB_ram_02d57050:
        FUN_ram_02e6869e("[CP] Cell cmd check finished!!\n");
        return 1;
      }
      switch(local_20) {
      case 9:
        pcVar2 = "[CP] DVD_CP_LinkTopPGC Should be blocked\n";
        break;
      case 10:
        pcVar2 = "[CP] DVD_CP_LinkNextPGC Should be blocked\n";
        break;
      case 0xb:
        pcVar2 = "[CP] DVD_CP_LinkPrevPGC Should be blocked\n";
        break;
      case 0xc:
        pcVar2 = "[CP] DVD_CP_LinkGoUpPGC Should be blocked\n";
        break;
      case 0xd:
        pcVar2 = "[CP] DVD_CP_LinkTailPGC Should be blocked\n";
        break;
      default:
        FUN_ram_02e6869e("[CP] Sub_Instruction(%d) pass\n");
        goto LAB_ram_02d57050;
      }
LAB_ram_02d5702e:
      FUN_ram_02e6869e(pcVar2);
      return 0;
    }
    pcVar2 = "Warnning!! Unknown Message 0x%08x!!\n";
  }
LAB_ram_02d56fae:
  FUN_ram_02e6869e(pcVar2,local_24);
  return 0;
}
