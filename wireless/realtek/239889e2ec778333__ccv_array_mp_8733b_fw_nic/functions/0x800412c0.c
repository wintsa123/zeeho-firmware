// 功能：按第二参数选择一张五项跳表。索引 0 选择回调类型并传 0、8，索引 1 至 4 分别传 4 和对应掩码。
// 名称：FUN_800412c0
// 地址：0x800412c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800412c0(undefined1 param_1,char param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  pcVar1 = pcRam802001a8;
  if (param_2 == '\0') {
    switch(param_1) {
    case 0:
      pcVar1 = pcRam802001ac;
      break;
    case 1:
      goto code_r0x8004130c;
    case 2:
      goto code_r0x80041320;
    case 3:
      goto code_r0x80041334;
    case 4:
      goto code_r0x80041348;
    default:
      goto LAB_8004135c;
    }
LAB_80041306:
    uVar2 = 0;
    uVar3 = 8;
  }
  else {
    switch(param_1) {
    case 0:
      goto LAB_80041306;
    case 1:
code_r0x8004130c:
      uVar2 = 4;
      uVar3 = uRam80201418;
      break;
    case 2:
code_r0x80041320:
      uVar2 = 4;
      uVar3 = uRam8020141c;
      break;
    case 3:
code_r0x80041334:
      uVar2 = 4;
      uVar3 = uRam80201420;
      break;
    case 4:
code_r0x80041348:
      uVar2 = 4;
      uVar3 = uRam80201424;
      break;
    default:
      goto LAB_8004135c;
    }
  }
  (*pcVar1)(uVar2,uVar3);
LAB_8004135c:
  return;
}
