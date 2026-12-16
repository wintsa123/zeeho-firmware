// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800561f0、FUN_80046450、FUN_800464a4，根据条件分支处理。
// 名称：FUN_80046524
// 地址：0x80046524
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046524(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (cRam802046bd == '\0') {
    FUN_800561f0();
    iVar2 = FUN_80046450(uRam802046cc);
    bVar1 = 0x19 < bRam802046cd;
    iVar3 = FUN_80046450(uRam802046ce);
    if ((iVar3 == 0 && 0x19 < bRam802046cf) || (iVar2 == 0 && bVar1)) {
      (*pcRam8020024c)(0x80046469,0,0x14,1,0);
    }
  }
  else if (cRam802046bd == '\x01') {
    *pbRam80201a0c = *pbRam80201a0c | 3;
    *puRam80201a10 = 1;
    if ((((bRam80205207 & 1) == 0) && (iVar2 = FUN_800464a4(), iVar2 != 0)) &&
       (cRam802070b9 = cRam802070b9 + '\x01', (char)(cRam802070ba + '\x14') == cRam802070b9)) {
      cRam802070ba = cRam802070b9;
    }
  }
  return;
}
