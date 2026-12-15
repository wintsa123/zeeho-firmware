// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02d1b4fc、FUN_ram_02d1a41a、FUN_ram_02e6419e、FUN_ram_02e6869e，操作全局量 LAB_ram_02e64b08、LAB_ram_02e64ac2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e649b4
// 地址：0x2e649b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e649b4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_gp;
  undefined4 local_34;

  FUN_ram_02e6339a(unaff_gp + -0x254cc,unaff_gp + -0x24944,*param_2);
  local_34 = 0;
  if ((param_2 == (undefined4 *)0x0) || (param_3 == 0)) {
    iVar2 = unaff_gp + -0x254b8;
    uVar7 = 0xca;
  }
  else {
    pcVar3 = (char *)FUN_ram_02d1b4fc(0x800);
    if (pcVar3 != (char *)0x0) {
      FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de70));
      *(undefined4 *)(unaff_gp + -0x1de80) = 0;
      iVar2 = 0x10;
      while( true ) {
        iVar4 = FUN_ram_02e6419e(param_1,iVar2,0,0x800,pcVar3);
        if (iVar4 != 0) {
          FUN_ram_02e6869e(unaff_gp + -0x25b20,unaff_gp + -0x255a8,0xe0);
          FUN_ram_02d1b5ec(pcVar3);
          FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
          return 0xffffffff;
        }
        iVar2 = iVar2 + 1;
        if ((*pcVar3 == '\x01') &&
           (iVar4 = FUN_ram_02e6c046(pcVar3 + 1,unaff_gp + -0x25d20,5), iVar4 == 0)) break;
        if (iVar2 == 0x20) {
          uVar7 = 0;
          uVar5 = 0;
LAB_ram_02e64b08:
          FUN_ram_02e6339a(unaff_gp + -0x2548c,uVar7,uVar5);
          uVar7 = FUN_ram_02e64680(param_1,param_2,param_3,&local_34,uVar7,uVar5);
          FUN_ram_02d1b5ec(pcVar3);
          FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
          return uVar7;
        }
      }
      uVar7 = FUN_ram_02e6232c(pcVar3 + 0x9e);
      uVar5 = FUN_ram_02e6232c(pcVar3 + 0xa6);
      iVar2 = FUN_ram_02e6419e(param_1,iVar2,0,0x800,pcVar3);
      if ((iVar2 == 0) && (((*pcVar3 == '\x02' && (pcVar3[0x58] == '%')) && (pcVar3[0x59] == '/'))))
      {
        cVar1 = pcVar3[0x5a];
        uVar6 = 2;
        if (cVar1 == 'C') {
LAB_ram_02e64ac2:
          *(undefined4 *)(unaff_gp + -0x1de80) = uVar6;
        }
        else {
          if (cVar1 == 'E') {
            uVar6 = 3;
            goto LAB_ram_02e64ac2;
          }
          uVar6 = 1;
          if (cVar1 == '@') goto LAB_ram_02e64ac2;
          FUN_ram_02e6339a(unaff_gp + -0x25ca0);
        }
        FUN_ram_02e6339a(unaff_gp + -0x25c84,*(undefined4 *)(unaff_gp + -0x1de80));
      }
      if (*(int *)(unaff_gp + -0x1de80) != 0) {
        uVar7 = FUN_ram_02e6232c(pcVar3 + 0x9e);
        uVar5 = FUN_ram_02e6232c(pcVar3 + 0xa6);
      }
      goto LAB_ram_02e64b08;
    }
    iVar2 = unaff_gp + -0x255d4;
    uVar7 = 0xd1;
  }
  FUN_ram_02e6869e(iVar2,unaff_gp + -0x255a8,uVar7);
  return 0xffffffff;
}
