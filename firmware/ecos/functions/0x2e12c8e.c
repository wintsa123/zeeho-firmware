// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02e23e26、FUN_ram_02e22cb4、FUN_ram_02e22c44、FUN_ram_02e6c046，使用字符串 "matroska"，并访问全局量 LAB_ram_02e12d2a，根据条件分支处理。
// 名称：FUN_ram_02e12c8e
// 地址：0x2e12c8e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e12c8e(uint param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint local_5c;
  int local_58 [2];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [28];

  uVar4 = 0;
  FUN_ram_02d10b6c(auStack_50,0,0x1e);
  if (param_1 != 0) {
LAB_ram_02e12d2a:
    iVar1 = 0;
    while (iVar1 < 0x8000) {
      iVar2 = FUN_ram_02e23e26(param_1 + iVar1,&local_5c,local_58);
      iVar3 = FUN_ram_02e22cb4(local_5c);
      iVar1 = iVar1 + iVar2;
      if ((local_5c & 0x8000000) == 0) break;
      if (iVar3 != 1) {
        FUN_ram_02e22c44(local_5c,param_1 + iVar1,local_58[0],auStack_50);
        iVar1 = iVar1 + local_58[0];
      }
    }
    iVar1 = FUN_ram_02e6c046(auStack_4c,"matroska",9);
    if (uVar4 != 0) {
      FUN_ram_02d1b5be(uVar4);
    }
    return iVar1 == 0;
  }
  uVar4 = FUN_ram_02d1b476(0x8220);
  if (uVar4 == 0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","CT_MKV_IsMKVFile");
  }
  else {
    FUN_ram_02d10b6c(uVar4,0,0x8220);
    if ((uVar4 & 0x1ff) == 0) {
      param_1 = uVar4;
    }
    else {
      param_1 = (0x200 - (uVar4 & 0x1ff)) + uVar4;
    }
    lVar5 = (*(code *)param_3[1])(param_4,(code *)param_3[1],0,0,0);
    iVar1 = (*(code *)*param_3)(param_4,param_1,0x8000,(code *)*param_3);
    if ((iVar1 == 0) && (-1 < lVar5)) goto LAB_ram_02e12d2a;
    FUN_ram_02e6869e("Read or seek Error (%d, %lld)\n",iVar1,lVar5);
  }
  return false;
}
