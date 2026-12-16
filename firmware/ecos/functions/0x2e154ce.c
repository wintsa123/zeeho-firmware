// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e154ce
// 地址：0x2e154ce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e154ce(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2[2];
  iVar4 = iVar3 - param_2[1];
  iVar2 = *param_2 + param_2[1];
  cVar1 = (char)param_1[1];
  if ((iVar4 < 0x101) && (cVar1 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = param_1[3];
    FUN_ram_02d10ba6(param_1[3],iVar2,iVar4);
    param_1[2] = iVar4;
    *param_1 = *param_1 + iVar4;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    if ((0x100 < (uint)(iVar4 + param_1[2])) || (cVar1 != '\x01')) {
      if (cVar1 == '\x01') {
        FUN_ram_02d10ba6(*param_1,iVar2,iVar3);
        *param_1 = *param_1 + iVar3;
        iVar2 = param_1[2];
        param_1[2] = iVar3 + iVar2;
        *param_2 = param_1[3];
        param_2[1] = 0;
        param_2[2] = iVar3 + iVar2;
        *(undefined1 *)(param_1 + 1) = 0;
        return 0;
      }
      return 0;
    }
    FUN_ram_02d10ba6(*param_1,iVar2,iVar3);
    iVar2 = param_2[2];
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = *param_1 + iVar2;
    param_1[2] = iVar2 + param_1[2];
  }
  return 1;
}
