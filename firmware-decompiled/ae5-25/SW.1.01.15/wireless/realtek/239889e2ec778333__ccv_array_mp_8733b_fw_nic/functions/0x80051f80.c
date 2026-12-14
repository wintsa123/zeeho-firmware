// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_80051f80
// 地址：0x80051f80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051f80(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar2 = puRam802018b0;
  *puRam802018b0 = 3;
  uVar5 = uRam80201940;
  puVar4 = puRam8020193c;
  puVar3 = puRam80201938;
  uVar1 = uRam80201844;
  *puRam80201938 = uRam80201844;
  *puVar4 = uVar5;
  *puVar2 = 2;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  *puVar2 = 1;
  *puVar3 = uRam80201944;
  *puVar4 = uVar5;
  uRam802079c1 = 2;
  *puVar2 = 0;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  uRam802079c0 = 4;
  return;
}
