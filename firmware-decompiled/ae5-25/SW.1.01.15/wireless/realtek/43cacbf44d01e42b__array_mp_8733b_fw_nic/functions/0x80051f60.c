// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_80051f60
// 地址：0x80051f60
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051f60(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar2 = puRam802018a8;
  *puRam802018a8 = 3;
  uVar5 = uRam80201938;
  puVar4 = puRam80201934;
  puVar3 = puRam80201930;
  uVar1 = uRam8020183c;
  *puRam80201930 = uRam8020183c;
  *puVar4 = uVar5;
  *puVar2 = 2;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  *puVar2 = 1;
  *puVar3 = uRam8020193c;
  *puVar4 = uVar5;
  uRam802079a9 = 2;
  *puVar2 = 0;
  *puVar3 = uVar1;
  *puVar4 = uVar5;
  uRam802079a8 = 4;
  return;
}
