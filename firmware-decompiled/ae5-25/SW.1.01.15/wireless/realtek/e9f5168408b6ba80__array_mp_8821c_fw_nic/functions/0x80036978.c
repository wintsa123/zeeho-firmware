// 功能：读取不同宽度的命令参数并更新速率自适应的升级比例。
// 名称：FUN_80036978
// 地址：0x80036978
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106978。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036978(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;

  cVar1 = *(char *)(param_1 + 1);
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 2);
    bVar3 = *(char *)(param_1 + 4) << 4 | *(byte *)(param_1 + 3);
    if (cVar1 == '\b') {
      FUN_800363cc(0x8003ec80);
      *(byte *)(bVar2 + 0x80202c10) = bVar3;
    }
    else if (cVar1 == '\t') {
      FUN_800363cc(0x8003eca0);
      *(byte *)(bVar2 + 0x80202c64) = bVar3;
    }
    else if (cVar1 == '\n') {
      FUN_800364d4(0x8003ecb0,0xf9,0x4321,uRam8003e594);
    }
  }
  else {
    FUN_8003684c();
  }
  return;
}
