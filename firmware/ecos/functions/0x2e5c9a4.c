// 功能：按媒体编号停止 DSP 编解码任务，已停止时跳过，尚未就绪时返回 0xe。
// 名称：FUN_ram_02e5c9a4
// 地址：0x2e5c9a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5c9a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  switch(param_1) {
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SetCodecStop");
    FUN_ram_02e6869e("wrong media id:%d\n",param_1);
    return 7;
  }
  iVar1 = FUN_ram_02e5c1b4(param_1 & 0xff);
  if (iVar1 != 2) {
    if (iVar1 == 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SetCodecStop");
      FUN_ram_02e6869e("nowState = TASK_INIT, should issue TASK_READY first \n");
      return 0xe;
    }
    FUN_ram_02e5cf44(0,uVar2,2,0);
    FUN_ram_02e5c224(uVar2,2);
  }
  return 0;
}
