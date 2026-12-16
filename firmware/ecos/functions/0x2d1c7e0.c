// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02e6869e、FUN_ram_02e6c0e8、FUN_ram_02e6a3fa、FUN_ram_02e6a23e，使用字符串 "Buf:%p len:%6d "，并访问全局量 LAB_ram_02d1c818，根据条件分支处理。
// 名称：FUN_ram_02d1c7e0
// 地址：0x2d1c7e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c7e0(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar1 = FUN_ram_02e6a0cc(0x1000);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Buf:%p len:%6d\n",param_1,param_2);
    iVar3 = 0;
    for (puVar4 = param_1; puVar4 != param_1 + param_2; puVar4 = puVar4 + 1) {
      if (iVar3 == 0) {
LAB_ram_02d1c818:
        iVar3 = 0;
      }
      else {
        if (((int)puVar4 - (int)param_1 & 0xfU) == 0) {
          iVar2 = iVar1 + iVar3;
          iVar3 = iVar3 + 1;
          FUN_ram_02e6c0e8(iVar2,"\n");
          if (iVar3 == 0) goto LAB_ram_02d1c818;
        }
        if (((int)puVar4 - (int)param_1 & 0x1ffU) == 0) {
          FUN_ram_02e6c0e8(iVar1 + iVar3,"\n");
          FUN_ram_02e6869e("%s\n",iVar1);
          iVar3 = 0;
        }
      }
      iVar2 = FUN_ram_02e6a3fa(iVar1 + iVar3,"%02x ",*puVar4);
      iVar3 = iVar3 + iVar2;
    }
    *(undefined1 *)(iVar1 + iVar3) = 0;
    FUN_ram_02e6869e("%s\n",iVar1);
    FUN_ram_02e6a23e(iVar1);
  }
  return;
}
