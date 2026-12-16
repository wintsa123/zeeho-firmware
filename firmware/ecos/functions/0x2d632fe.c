// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d528fe、FUN_ram_02e6869e，使用字符串 "[SS] WARNING!!!! pPGC is NULL. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d632fe
// 地址：0x2d632fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d632fe(int param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;

  iVar5 = FUN_ram_02d528fe();
  if (iVar5 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
    return 0xffffffff;
  }
  if ((param_2 == 0xf) || (*(ushort *)(param_1 + 0x5e) <= param_2)) {
    *param_3 = 0;
    FUN_ram_02e6869e("[GCU-SS] Audio Stream %d not exists.\n");
    return 0xfffffffe;
  }
  param_1 = param_1 + (param_2 & 0x1fff) * 8;
  *param_3 = (byte)((ushort)*(undefined2 *)(iVar5 + param_2 * 2 + 0xc) >> 0xf);
  bVar1 = *(byte *)(param_1 + 0x60);
  bVar2 = *(byte *)(param_1 + 99);
  bVar3 = *(byte *)(param_1 + 0x61);
  bVar4 = *(byte *)(param_1 + 0x62);
  param_3[1] = bVar1 >> 5;
  param_3[2] = bVar1 & 3;
  param_3[5] = bVar3 >> 6;
  param_3[3] = (bVar1 & 0xc) >> 2;
  param_3[4] = bVar3 & 7;
  if ((bVar1 & 0xc) == 4) {
    param_3[6] = bVar2;
    param_3[7] = bVar4;
  }
  return 0;
}
