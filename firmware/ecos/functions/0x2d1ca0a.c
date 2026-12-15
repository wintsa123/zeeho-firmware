// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ERROR、FUN_ram_02d1c7e0，使用字符串 "!!!!! DATA ERROR(%02x) !!!!! ok:%x %d %p "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1ca0a
// 地址：0x2d1ca0a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ca0a(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = *param_1;
  iVar2 = iVar1;
  while( true ) {
    if ((int)param_2 >> 2 <= iVar2 - iVar1) {
      uVar3 = 0;
      while( true ) {
        if ((int)(param_2 & 3) <= (int)uVar3) {
          return 0;
        }
        if (*(char *)((int)param_1 + uVar3 + (iVar2 - iVar1) * 4) !=
            (char)(iVar2 >> ((uVar3 & 3) << 3))) break;
        uVar3 = uVar3 + 1;
      }
      FUN_ram_02e6869e("!!!!! DATA ERROR(%02x) !!!!! ok:%x %d %p\n");
      return 0xffffffff;
    }
    if (param_1[iVar2 - iVar1] != iVar2) break;
    iVar2 = iVar2 + 1;
  }
  FUN_ram_02e6869e("!!!!! DATA ERROR(%02x) !!!!! ok:%02x len:%d buf:%p\n",param_1[iVar2 - iVar1],
                   iVar2 + 1,param_2,param_1);
  FUN_ram_02d1c7e0(param_1,0x10);
  return 0xffffffff;
}
