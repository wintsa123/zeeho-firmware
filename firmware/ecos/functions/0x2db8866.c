// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f378，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db8866
// 地址：0x2db8866
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db8866(int param_1)

{
  undefined1 uVar1;
  int local_20;
  undefined4 local_1c;

  local_1c = *(undefined4 *)(param_1 + 0x1f0);
  (*(code *)**(undefined4 **)(param_1 + 0x5bc))
            (&local_20,param_1 + 0x24e,*(undefined4 *)(param_1 + 0x578),
             *(undefined4 *)(param_1 + 0x57c),param_1 + 0x550,*(undefined4 *)(param_1 + 0x23c),
             param_1 + 0x82e,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x34),
             param_1 + 0x598,*(undefined4 *)(param_1 + 0x94c),&local_1c);
  *(int *)(param_1 + 0x5c0) = local_20;
  *(int *)(local_20 + 0x98) = param_1 + 0x5cc;
  *(undefined4 *)(local_20 + 100) = 0;
  *(undefined4 *)(local_20 + 0x7c) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x84) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x88) = 0;
  *(undefined4 *)(local_20 + 0x8c) = 0xffffffff;
  *(undefined4 *)(local_20 + 0x90) = 0;
  *(undefined4 *)(local_20 + 0x94) = 0xffffffff;
  *(undefined1 *)(local_20 + 200) = *(undefined1 *)(param_1 + 0x82f);
  if ((*(char *)(param_1 + 0x950) != '\0') || (uVar1 = 0, *(int *)(param_1 + 0x224) != 1)) {
    uVar1 = 1;
  }
  *(undefined1 *)(local_20 + 0xc9) = uVar1;
  *(bool *)(local_20 + 0xca) = *(int *)(param_1 + 0x224) == 1;
  *(code **)(local_20 + 0x30) = FUN_ram_02db7c60;
  *(code **)(local_20 + 0xcc) = FUN_ram_02db7948;
  *(code **)(local_20 + 0xd0) = FUN_ram_02db795a;
  FUN_ram_02d7f378(0,0);
  *(int *)(local_20 + 0x44) = param_1;
  return;
}
