// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017730，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004259c
// 地址：0x8004259c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004259c(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint auStack_140 [78];

  puVar3 = auStack_140;
  func_0x80017730(puVar3,0x80200d40,0x138);
  for (; puVar3 != auStack_140 + 0x4e; puVar3 = puVar3 + 2) {
    uVar1 = *puVar3 & 0xff00;
    if ((uVar1 == 0x1000) || (uVar1 == 0)) {
      iVar2 = iRam80201410;
    }
    else {
      iVar2 = iRam80201414;
    }
    *(uint *)(*puVar3 + iVar2) = puVar3[1];
  }
  *puRam802014b0 = uRam802014b4;
  *puRam802014b8 = uRam802014bc;
  return;
}
