// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02d55bae、FUN_ram_02d55be6、FUN_ram_02e6869e、s、FUN_ram_02e45098，使用字符串 "_pAspectRatio_in_SPRM = %d, _pDisplayMode_in_…"，并访问全局量 LAB_ram_02d4cd08，按多分支选择处理路径。
// 名称：FUN_ram_02d4cc00
// 地址：0x2d4cc00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4cc00(uint *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;
  undefined2 local_28;
  undefined2 local_26;
  ushort *local_24;

  local_24 = (ushort *)0x0;
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
    return 0xffffffff;
  }
  local_28 = 0;
  local_26 = 0;
  FUN_ram_02d55bae(&local_28);
  FUN_ram_02d55be6(&local_26);
  FUN_ram_02e6869e("_pAspectRatio_in_SPRM = %d, _pDisplayMode_in_SPRM = %d\n",local_28,local_26);
  pcVar4 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x44);
  (*pcVar4)(&local_24,pcVar4);
  if (local_24 == (ushort *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1416,
                     "_DVD_PGC_InitializeDisplayAttr");
    FUN_ram_02e6869e("No Video Attribute Found Problem!\n");
    return 0xffffffff;
  }
  uVar1 = *local_24 >> 10;
  uVar2 = *local_24 >> 8;
  uVar5 = uVar2 & 3;
  FUN_ram_02e6869e("\n\n________________________\n\n");
  if ((uVar1 & 3) == 0) {
    pcVar3 = "$$$ Video Src : 4:3\n";
  }
  else {
    pcVar3 = "$$$ Video Src : 16:9\n";
  }
  FUN_ram_02e6869e(pcVar3);
  if ((uVar2 & 3) == 0) {
    pcVar3 = "$$$ Display Support : Both PS and LB\n";
  }
  else if (uVar5 == 1) {
    pcVar3 = "$$$ Display Support : PS only\n";
  }
  else if (uVar5 == 2) {
    pcVar3 = "$$$ Display Support : LB only\n";
  }
  else {
    pcVar3 = "$$$ Display Support : No specfied\n";
  }
  FUN_ram_02e6869e(pcVar3);
  switch(local_28) {
  case 0:
    FUN_ram_02e6869e("$$$ System set display mode :\t4:3 PanScan\n");
    if ((uVar1 & 3) != 0) {
      if (uVar5 != 2) {
        uVar5 = 1;
        break;
      }
LAB_ram_02d4cd08:
      uVar5 = 2;
      goto LAB_ram_02d4cd44;
    }
LAB_ram_02d4ccea:
    uVar5 = 3;
    break;
  case 1:
    FUN_ram_02e6869e("$$$ System set display mode : 4:3 LetterBox\n");
    if ((uVar1 & 3) == 0) goto LAB_ram_02d4ccea;
    if (((uVar2 & 3) == 0) || (uVar5 != 1)) goto LAB_ram_02d4cd08;
    break;
  case 2:
    FUN_ram_02e6869e("$$$ System set display mode : 16:9 Normal\n");
    if ((uVar1 & 3) != 0) goto LAB_ram_02d4cd42;
    break;
  case 3:
    FUN_ram_02e6869e("$$$ System set display mode : 16:9 Wide\n");
LAB_ram_02d4cd42:
    uVar5 = 3;
LAB_ram_02d4cd44:
    uVar6 = uVar5;
    goto LAB_ram_02d4cd46;
  default:
    FUN_ram_02e6869e("$$$ System set display mode : ERROR!\n");
    uVar5 = 2;
    uVar6 = 3;
    goto LAB_ram_02d4cd46;
  }
  uVar6 = 2;
LAB_ram_02d4cd46:
  *param_1 = uVar6;
  *param_2 = uVar5;
  FUN_ram_02e6869e("Final Setting :.......\n");
  if (uVar6 == 3) {
    pcVar3 = "AspectRatio : DAR_16_9\n";
  }
  else {
    pcVar3 = "AspectRatio : DAR_4_3\n";
  }
  FUN_ram_02e6869e(pcVar3);
  if (uVar5 == 0) {
    pcVar3 = "Mode : SPAN_BOTH_PS_LB\n";
  }
  else if (uVar5 == 1) {
    pcVar3 = "Mode : SPAN_PANSCAN\n";
  }
  else if (uVar5 == 2) {
    pcVar3 = "Mode : SPAN_LETTERBOX\n";
  }
  else {
    pcVar3 = "Mode : SPAN_NONE\n";
  }
  FUN_ram_02e6869e(pcVar3);
  FUN_ram_02e45098(1);
  FUN_ram_02e6869e("\n\n________________________\n\n");
  return 0;
}
