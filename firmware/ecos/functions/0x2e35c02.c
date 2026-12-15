// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e34840、FUN_ram_02e3775c、FUN_ram_02e3826c、FUN_ram_02e38aaa，使用字符串 "OSD0 FE"，并访问全局量 DAT_ram_9c000000，根据条件分支处理。
// 名称：FUN_ram_02e35c02
// 地址：0x2e35c02
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35c02(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 extraout_a1;
  undefined4 uVar7;
  int unaff_gp;
  undefined4 local_28;
  uint local_24;

  FUN_ram_02d10b6c(unaff_gp + 0x20134,0,0x424);
  *(undefined1 **)(unaff_gp + 0x20134) = &DAT_ram_9c000000;
  *(undefined4 *)(unaff_gp + 0x2015c) = 2;
  iVar3 = FUN_ram_02e34840();
  *(int *)(unaff_gp + 0x20138) = iVar3;
  (**(code **)(iVar3 + 0x198))(unaff_gp + 0x2022c,*(code **)(iVar3 + 0x198));
  *(undefined4 *)(unaff_gp + 0x204d4) = 0;
  *(undefined4 *)(unaff_gp + 0x204d8) = 0;
  *(undefined4 *)(unaff_gp + 0x204dc) = 0;
  *(undefined4 *)(unaff_gp + 0x204e0) = 0;
  *(undefined4 *)(unaff_gp + 0x204e4) = 0;
  *(undefined4 *)(unaff_gp + 0x20544) = 0;
  *(undefined4 *)(unaff_gp + 0x2054c) = 1;
  *(undefined1 *)(unaff_gp + 0x2023c) = 0;
  *(undefined4 *)(unaff_gp + 0x20230) = 0;
  *(undefined4 *)(unaff_gp + 0x20548) = 0;
  *(undefined4 *)(unaff_gp + 0x20550) = 1;
  *(undefined1 *)(unaff_gp + 0x2023d) = 0;
  *(undefined4 *)(unaff_gp + 0x20234) = 0;
  FUN_ram_02e3775c(*(int *)(unaff_gp + 0x20134) + 0x6c80);
  FUN_ram_02e3826c(*(int *)(unaff_gp + 0x20134) + 0x6a80);
  iVar3 = *(int *)(unaff_gp + 0x20134) + 0x6200;
  FUN_ram_02e38aaa(iVar3);
  FUN_ram_02e39e8c(iVar3);
  FUN_ram_02e3a396(iVar3);
  FUN_ram_02e3a796(*(int *)(unaff_gp + 0x20134) + 0x6f80);
  FUN_ram_02e3aee0(*(int *)(unaff_gp + 0x20134) + 0x5780);
  FUN_ram_02e41502();
  FUN_ram_02e40c7a(*(int *)(unaff_gp + 0x20134) + 0x6e80);
  FUN_ram_02e406c8(*(int *)(unaff_gp + 0x20134) + 0x7280);
  FUN_ram_02e3c576(*(int *)(unaff_gp + 0x20134) + 0x9c00);
  iVar3 = FUN_ram_02d1acd0("OSD0 FE",1,0,unaff_gp + 0x20240);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x10d);
  }
  iVar3 = FUN_ram_02d1acd0("OSD1 FE",1,0,unaff_gp + 0x20244);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x110);
  }
  iVar3 = FUN_ram_02d1acd0("OSD2 FE",1,0,unaff_gp + 0x20248);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x113);
  }
  iVar3 = FUN_ram_02d1acd0("Field End 0",1,0,unaff_gp + 0x2013c);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x116);
  }
  iVar3 = FUN_ram_02d1acd0("Field End 1",1,0,unaff_gp + 0x20140);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x119);
  }
  iVar3 = FUN_ram_02d1acd0("Field Start 0",1,1,unaff_gp + 0x20148);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x11c);
  }
  iVar3 = FUN_ram_02d1acd0("Field Start 1",1,1,unaff_gp + 0x2014c);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error\n","_DISP_probe",0x11f);
  }
  local_28 = (uint)local_28._2_2_ << 0x10;
  iVar3 = FUN_ram_02ddc4a2("rcs_cvbs_black",&local_24);
  if (iVar3 == 0) {
    *(char *)(unaff_gp + 0x20480) = (char)local_24;
  }
  else {
    *(undefined1 *)(unaff_gp + 0x20480) = 0;
  }
  iVar3 = FUN_ram_02ddc4a2("video_aspect_spec",&local_24);
  if (iVar3 == 0) {
    uVar2 = (undefined1)local_24;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_gp + 0x204f0) = uVar2;
  iVar3 = FUN_ram_02ddc4a2("ui_mode",&local_24);
  if (iVar3 == 0) {
    uVar2 = (undefined1)local_24;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_gp + 0x20251) = uVar2;
  iVar3 = FUN_ram_02ddc4a2("cvbs_path_power_saving_mode",&local_24);
  if ((iVar3 != 0) || (uVar4 = local_24, 3 < local_24)) {
    uVar4 = 0;
  }
  *(uint *)(unaff_gp + 0x20548) = uVar4;
  iVar3 = FUN_ram_02ddc4a2("cvbs_dac_switch",&local_24);
  if (((iVar3 != 0) || (local_24 != 1)) || (uVar2 = 1, *(int *)(unaff_gp + 0x20548) != 3)) {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_gp + 0x20554) = uVar2;
  iVar3 = FUN_ram_02ddc66c(0xb1,1,&local_24);
  if ((iVar3 == 0) && (local_24 != 0)) {
    uVar2 = 6;
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    uVar2 = 0;
  }
  iVar3 = FUN_ram_02e40a3a(&local_28);
  if (iVar3 == 0) {
    local_28 = CONCAT31(local_28._1_3_,uVar2);
    iVar3 = FUN_ram_02e40a0e(local_28);
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] config sd tve fmt failed\n","_DISP_cfg_init",0x314);
    }
  }
  FUN_ram_02e42b5c();
  FUN_ram_02e386d4(0,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e386d4(3,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e386d4(4,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e386d4(5,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),6,1,7);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),5,1,5);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),4,0,5);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,0,4);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),2,0,3);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),1,1,0);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),0,1,7);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),6,1,7);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),5,1,5);
  bVar1 = *(int *)(unaff_gp + 0x20548) != 3;
  if (bVar1) {
    FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),4,1,5);
    uVar5 = *(undefined4 *)(unaff_gp + -0x1ed4c);
  }
  else {
    FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),4,0,5);
    uVar5 = *(undefined4 *)(unaff_gp + -0x1ed4c);
  }
  FUN_ram_02e37834(uVar5,3,bVar1,4);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),2,0,3);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),1,1,0);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed4c),0,1,7);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed50),1,2,0);
  FUN_ram_02e37834(*(undefined4 *)(unaff_gp + -0x1ed50),0,1,7);
  pcVar6 = *(code **)(*(int *)(unaff_gp + 0x20138) + 400);
  (*pcVar6)(unaff_gp + 0x2022d,pcVar6);
  if (((*(char *)(unaff_gp + 0x2022d) == '\0') || (*(int *)(unaff_gp + 0x2038c) == 0)) ||
     (*(int *)(unaff_gp + 0x20390) != 0)) {
    FUN_ram_02e357aa(*(undefined4 *)(unaff_gp + -0x1ed4c),uVar7,0);
    FUN_ram_02e357aa(*(undefined4 *)(unaff_gp + 0x7f8),uVar7,0);
    FUN_ram_02e38226(2,0);
    uVar7 = *(undefined4 *)(unaff_gp + 0x7f8);
  }
  else {
    FUN_ram_02e357aa(*(undefined4 *)(unaff_gp + -0x1ed50),uVar7,0);
    FUN_ram_02e357aa(*(undefined4 *)(unaff_gp + -0x1ed4c),uVar7,1);
    FUN_ram_02e357aa(*(undefined4 *)(unaff_gp + 0x7f8),uVar7,1);
    uVar7 = *(undefined4 *)(unaff_gp + -0x1ed50);
  }
  FUN_ram_02e37a62(0,uVar7);
  FUN_ram_02e37a62(1,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e37a62(2,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e37a62(3,*(undefined4 *)(unaff_gp + -0x1ed4c));
  FUN_ram_02e37a62(4,*(undefined4 *)(unaff_gp + 0x7f8));
  FUN_ram_02e352f4();
  *(undefined4 *)(unaff_gp + 0x204cc) = 0;
  *(undefined4 *)(unaff_gp + 0x204e8) = 0;
  FUN_ram_02e3b878(0,0,1);
  *(undefined4 *)(unaff_gp + 0x204d0) = 0;
  *(undefined4 *)(unaff_gp + 0x204ec) = 0;
  FUN_ram_02e3b878(1,0,1);
  iVar3 = FUN_ram_02ddc4a2("disp_sys_mode",&local_24);
  if ((iVar3 == 0) && (local_24 != 0)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  uVar5 = 0x2ffd000;
  *(undefined4 *)(unaff_gp + 0x20160) = uVar7;
  if ((*(uint *)(unaff_gp + 0x20160) & 0xf) != 1) {
    FUN_ram_02d277d6(unaff_gp + -0x20a08,0x2ffd000);
    FUN_ram_02d277d6(unaff_gp + -0x20a20);
    FUN_ram_02d277d6(unaff_gp + -0x20a38);
    uVar5 = extraout_a1;
  }
  FUN_ram_02d277d6(unaff_gp + -0x20a50,uVar5);
  FUN_ram_02e43820(unaff_gp + -0x1deb0,0);
  return;
}
