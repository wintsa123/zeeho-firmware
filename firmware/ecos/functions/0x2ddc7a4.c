// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10ba6，使用字符串 "outbuffer too small %d < %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddc7a4
// 地址：0x2ddc7a4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02ddc7a4(char *param_1,int param_2,undefined1 *param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;

  pcVar8 = param_1 + param_2;
  if (param_1 < pcVar8) {
    do {
      pcVar3 = param_1 + 1;
      if ((((*param_1 == 'v') && (*pcVar3 == 't')) && (param_1[2] == 'a')) && (param_1[3] == 'd')) {
        pcVar3 = param_1 + 10;
        if (pcVar8 <= pcVar3) {
          return 0xfffffffd;
        }
        uVar7 = (uint)CONCAT11(param_1[10],param_1[0xb]);
        cVar1 = pcVar3[uVar7 + 3];
        cVar2 = pcVar3[uVar7 + 4];
        uVar6 = uVar7 + 8 + (uint)CONCAT11(cVar1,cVar2);
        if (param_4 < uVar6) {
          FUN_ram_02e6869e("outbuffer too small %d < %d\n",param_4,uVar6);
          uVar6 = 0xfffffffc;
        }
        else {
          *param_3 = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 1;
          iVar4 = FUN_ram_02d10ba6(param_3 + 4,param_1 + 0xc,uVar7);
          iVar5 = iVar4 + uVar7;
          *(undefined1 *)(iVar4 + uVar7) = 0;
          *(undefined1 *)(iVar5 + 1) = 0;
          *(undefined1 *)(iVar5 + 2) = 0;
          *(undefined1 *)(iVar5 + 3) = 1;
          FUN_ram_02d10ba6(iVar5 + 4,pcVar3 + uVar7 + 5,(uint)CONCAT11(cVar1,cVar2));
          FUN_ram_02e6869e("outbuffer size %d , header size %d\n",param_4,uVar6);
        }
        return uVar6;
      }
      param_1 = pcVar3;
    } while (pcVar8 != pcVar3);
  }
  return 0xfffffffd;
}
