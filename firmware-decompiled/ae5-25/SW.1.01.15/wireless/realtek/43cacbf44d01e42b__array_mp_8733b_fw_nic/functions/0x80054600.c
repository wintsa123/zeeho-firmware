// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f0b0，操作全局量 LAB_80054976，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80054600
// 地址：0x80054600
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054600(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_2 == '\0') {
    if (param_3 != '\0') {
      (*pcRam802004b0)(0x1800,uRam802019cc,0x333);
      (*pcRam802004b0)(0x1c68,0xc000,0);
      uVar1 = uRam802019d4;
      goto LAB_80054976;
    }
    if (**(char **)(param_1 + 0x40) != '\x01') {
      return;
    }
    (*pcRam802004b0)(0x1800,uRam802019cc,0x333);
    (*pcRam802004b0)(0x898,uRam802014f4,0);
    (*pcRam802004b0)(0x1c68,0xc000,0);
    (*pcRam802004b0)(0x9b0,0xffffffff,*(undefined4 *)(param_1 + 0x74));
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020154c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020154c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201550);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201554);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201558);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020155c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201560);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201564);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201568);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020156c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201570);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201574);
    puVar2 = (undefined4 *)0x80201574;
  }
  else {
    if (param_3 != '\0') {
      (*pcRam802004b0)(0x1800,uRam802019cc,0x833);
      (*pcRam802004b0)(0x1c68,0xc000,2);
      uVar1 = uRam802019d0;
      goto LAB_80054976;
    }
    if (**(char **)(param_1 + 0x40) != '\x01') {
      return;
    }
    uVar1 = FUN_8004f0b0(0x9b0,0xffffffff);
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    (*pcRam802004b0)(0x1800,uRam802019cc,0x888);
    (*pcRam802004b0)(0x898,uRam802014f4,1);
    (*pcRam802004b0)(0x1c68,0xc000,1);
    (*pcRam802004b0)(0x9b0,0xffffffff,0x2200);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201500);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201500);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201504);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201508);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020150c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201510);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201514);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201518);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020151c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201520);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201524);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201528);
    puVar2 = (undefined4 *)0x80201528;
  }
  uVar1 = *puVar2;
LAB_80054976:
  (*pcRam802004b0)(0x1830,0xffffffff,uVar1);
  return;
}
