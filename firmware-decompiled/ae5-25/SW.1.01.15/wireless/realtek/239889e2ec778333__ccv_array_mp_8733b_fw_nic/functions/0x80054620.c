// 功能：功能未能确认。读取 0x802019d4 的字，写入 v1+0x74 指向的字，比较 v0 与 1，调用 0x8004f0d0。
// 名称：FUN_80054620
// 地址：0x80054620
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054620(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_2 == '\0') {
    if (param_3 != '\0') {
      (*pcRam802004b0)(0x1800,uRam802019d4,0x333);
      (*pcRam802004b0)(0x1c68,0xc000,0);
      uVar1 = uRam802019dc;
      goto LAB_80054996;
    }
    if (**(char **)(param_1 + 0x40) != '\x01') {
      return;
    }
    (*pcRam802004b0)(0x1800,uRam802019d4,0x333);
    (*pcRam802004b0)(0x898,uRam802014fc,0);
    (*pcRam802004b0)(0x1c68,0xc000,0);
    (*pcRam802004b0)(0x9b0,0xffffffff,*(undefined4 *)(param_1 + 0x74));
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201554);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201554);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201558);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020155c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201560);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201564);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201568);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020156c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201570);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201574);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201578);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020157c);
    puVar2 = (undefined4 *)0x8020157c;
  }
  else {
    if (param_3 != '\0') {
      (*pcRam802004b0)(0x1800,uRam802019d4,0x833);
      (*pcRam802004b0)(0x1c68,0xc000,2);
      uVar1 = uRam802019d8;
      goto LAB_80054996;
    }
    if (**(char **)(param_1 + 0x40) != '\x01') {
      return;
    }
    uVar1 = FUN_8004f0d0(0x9b0,0xffffffff);
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    (*pcRam802004b0)(0x1800,uRam802019d4,0x888);
    (*pcRam802004b0)(0x898,uRam802014fc,1);
    (*pcRam802004b0)(0x1c68,0xc000,1);
    (*pcRam802004b0)(0x9b0,0xffffffff,0x2200);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201508);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201508);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020150c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201510);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201514);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201518);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020151c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201520);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201524);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201528);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam8020152c);
    (*pcRam802004b0)(0x1830,0xffffffff,uRam80201530);
    puVar2 = (undefined4 *)0x80201530;
  }
  uVar1 = *puVar2;
LAB_80054996:
  (*pcRam802004b0)(0x1830,0xffffffff,uVar1);
  return;
}
