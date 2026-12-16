// 功能：target 回收的占位实现，无实际释放动作。
// 名称：scsi_target_reap.part.0
// 地址：0xc059bc18
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_reap_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc059bc18);
  (*pcVar1)();
}
