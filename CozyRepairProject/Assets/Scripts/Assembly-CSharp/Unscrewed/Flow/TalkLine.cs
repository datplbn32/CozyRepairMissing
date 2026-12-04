using Newtonsoft.Json;

namespace Unscrewed.Flow
{
	public class TalkLine
	{
		public string vi;

		public string en;

		public string pose;

		public string who;

		[JsonIgnore]
		public string dev;

		[JsonIgnore]
		public string said;

		[JsonIgnore]
		public string Text => null;
	}
}
